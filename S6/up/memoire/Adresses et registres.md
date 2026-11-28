#compilation #assembly #elf 
ELF = Executable Linking Format

**Adresse du point d'entrée** = adresse sur laquelle le programme commence. 
>[!EXAMPLE] Pour une fonction C
>`0x1050`
>$\rightarrow$ Adresse de la fonction `_start` qui lance la fonction `_lib_start_main`.   

[[Chaîne de compilation]]
### Ou sont stockés les headers (.h)
`c`$\longrightarrow$ `ELF` (exe)
  GCC
(Préprocesseur $\longrightarrow$ compil $\longrightarrow$ Assembleur $\longrightarrow$ linker)
	$\longrightarrow$ ELF : libc $\longrightarrow$ stocké dans la RAM
>[!info] Shell / terminal
>Demande au noyau d'aller chercher le ELF et de l'exciter

#### -E : s'arrête au **Préprocesseur**:
S'occupe des `#define`. Va chercher le **fichier .h** exclu les commentaires. 
Pour les **constantes** : 'sait' qu'il faut remplacer toutes les constantes par sa valeur.
#### -S : s'arrête au compilateur (Assembleur):
**Code assembleur**: Transforme le code en assembleur. Le converti en `.s` si le programme n'a pas de problèmes.
#### -d : Hexa
Convertit les ADD, SUB... en hexadecimal.
#### -o : Linker
Ajoute, du code qui va sauter sur un autre fichier pour le code manquant (EX : fonction `printf` stockée dans la `libc`).


>[!info] ASM
>Les fichiers `.asm` sont des fichiers **assembleurs** (après le `.s`).

#### ELF : Convertit le .o en binaire et le rend executable.

