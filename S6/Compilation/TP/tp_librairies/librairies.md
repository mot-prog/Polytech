```bash
ar rcs libstrutils.a strutils.o
```
- **r (replace):**
Inserts the specified files into the archive, replacing any existing members with the same name.  If the archive doesn't exist, it is created (though typically the c flag is used explicitly for that).
- **c (create):**
Creates the archive if it does not already exist.  Using this flag suppresses the warning that `ar` would otherwise emit when creating a new archive. 
- **s (index/sort):**
Writes an index (or symbol table) into the archive, or updates it if it already exists.  This index speeds up linking by allowing the linker to quickly locate symbols defined in the archive.
Running `ar s` is equivalent to running the `ranlib` command on the archive.

### Concepts clés : Bibliothèques statiques (`.a`) en C
```bash
gcc -Wall -Wextra main.c -L. -lstrutils -o prog_static
```
#### 1. Mécanisme de l'édition de liens
* **Intégration directe :** Lors de la compilation, le lieur extrait le code objet (`.o`) de l'archive (`.a`) et le **copie physiquement** dans l'exécutable final.
* **Exécutable autonome :** Le programme généré embarque toutes les instructions dont il a besoin pour fonctionner.
* **Persistance :** La suppression de l'archive `.a` après l'édition de liens n'affecte en rien l'exécution du programme.

#### 2. Intérêts et Cas d'usage
* **Gain de temps de compilation :** Le code de la bibliothèque (qui peut contenir des centaines de fichiers) est compilé une bonne fois pour toutes. Seul le code du programme appelant (ex: `main.c`) a besoin d'être recompilé à chaque modification.
* **Syntaxe allégée :** L'appel global via un flag (ex: `-lstrutils`) dans un Makefile évite de devoir lister manuellement des dizaines de fichiers `.o`.
* **Protection de la propriété intellectuelle :** Idéal pour distribuer du code propriétaire. Le client reçoit uniquement les spécifications (fichiers `.h`) et le binaire compilé (`.a`), gardant l'implémentation (`.c`) secrète.
* **Optimisation de la mémoire (Systèmes embarqués) :** L'édition de liens est sélective. Le compilateur n'extrait et ne copie depuis l'archive `.a` que les modules `.o` contenant les fonctions effectivement appelées par le programme, ce qui réduit drastiquement le poids du binaire final.

---

# Analyse de l'Édition de Liens (Fichier Objet vs Exécutable)

## 1. Analyse des adresses des fonctions

### Commandes et Résultats
```bash
objdump -t strutils.o | grep -e str_len -e str_copy
0000000000000000 g     F .text  000000000000002f str_len
000000000000002f g     F .text  000000000000003f str_copy

objdump -t prog_static | grep -e str_len -e str_copy
000000000000125f g     F .text  000000000000003f              str_copy
0000000000001230 g     F .text  000000000000002f              str_len
```

### Réponses aux questions

**Q : Dans le fichier objet, pourquoi les adresses des fonctions commencent-elles à `0x0000000000000000` ?**
* Dans un fichier objet non lié (`.o`), le code n'a pas encore d'adresse mémoire définitive. Les adresses affichées sont en réalité des **décalages (offsets) relatifs** par rapport au début de la section `.text` de ce fichier précis. 
* Par exemple, `str_len` est au tout début (offset `0x00`), et comme elle fait `0x2f` octets de long, la fonction suivante `str_copy` commence logiquement au décalage `0x2f`. C'est l'éditeur de liens (linker) qui se chargera de donner les adresses réelles plus tard.

**Q : Après l'édition de liens, à quelles adresses se trouvent les fonctions `str_len` et `str_copy` ?**
* Une fois le programme lié (`prog_static`), le linker a fusionné tous les fichiers objets et assigné des adresses virtuelles définitives :
  * `str_len` se trouve à l'adresse **`0x0000000000001230`**.
  * `str_copy` se trouve à l'adresse **`0x000000000000125f`**.

---

## 2. Analyse des Sections Mémoire

### Commandes et Résultats
```bash
objdump -t strutils.o | grep -e .text -e .data -e .bss 
0000000000000000 l    d  .text  0000000000000000 .text
0000000000000000 g     F .text  000000000000002f str_len
000000000000002f g     F .text  000000000000003f str_copy
000000000000006e g     F .text  0000000000000039 str_contains
00000000000000a7 g     F .text  0000000000000050 str_upper

objdump -t prog_static | grep -e .text -e .data -e .bss 
0000000000001080 l     F .text  0000000000000000              deregister_tm_clones
00000000000010b0 l     F .text  0000000000000000              register_tm_clones
00000000000010f0 l     F .text  0000000000000000              __do_global_dtors_aux
0000000000004018 l     O .bss   0000000000000001              completed.0
0000000000001130 l     F .text  0000000000000000              frame_dummy
0000000000004008  w      .data  0000000000000000              data_start
00000000000012d7 g     F .text  0000000000000050              str_upper
0000000000004018 g       .data  0000000000000000              _edata
0000000000004008 g       .data  0000000000000000              __data_start
0000000000004010 g     O .data  0000000000000000              .hidden __dso_handle
0000000000002000 g     O .rodata        0000000000000004              _IO_stdin_used
0000000000004020 g       .bss   0000000000000000              _end
0000000000001050 g     F .text  0000000000000022              _start
000000000000129e g     F .text  0000000000000039              str_contains
0000000000004018 g       .bss   0000000000000000              __bss_start
0000000000001139 g     F .text  00000000000000f7              main
000000000000125f g     F .text  000000000000003f              str_copy
0000000000004018 g     O .data  0000000000000000              .hidden __TMC_END__
0000000000001230 g     F .text  000000000000002f              str_len
```

### Réponses aux questions

**Q : Quelles sections (`.text`, `.data`, `.bss`, etc.) sont présentes dans le fichier objet par rapport à l'exécutable final ?**

* **Dans le fichier objet (`strutils.o`) :**
  L'analyse montre uniquement la présence de la section **`.text`**. Cette section contient le code machine (les instructions) des fonctions que tu as écrites (`str_len`, `str_copy`, etc.). S'il n'y a pas de `.data` ou de `.bss` affiché, c'est probablement parce que tes fonctions dans `strutils.c` n'utilisent pas de variables globales ou statiques.

* **Dans l'exécutable final (`prog_static`) :**
  L'exécutable est beaucoup plus riche. Le linker a ajouté l'environnement d'exécution (le runtime C) nécessaire pour que le système d'exploitation puisse lancer ton programme. On y retrouve :
  1. **`.text`** : Contient toujours ton code, mais aussi le code d'initialisation du programme (comme `_start`, `register_tm_clones`, etc.) ainsi que le `main`.
  2. **`.data`** : Contient les variables globales/statiques *initialisées*. Même si tu n'en as pas créées, le système en a besoin en interne (ex: `__data_start`).
  3. **`.bss`** : Contient les variables globales/statiques *non initialisées* (ex: `__bss_start`, `_end`). Elles seront remplies de zéros au lancement.
  4. **`.rodata`** : (Read-Only Data) Contient les données en lecture seule, comme tes chaînes de caractères littérales (`"hello"`, `"world"`).