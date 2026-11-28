**Fichiers en .i** : permet de voir le contenue des headers (contenu du preprocessing). `gcc -E monfichier.i`.

# 1
### **Preprocessing**
Load les `#include, #define` 
# 2
### AST
clang permet de visualiser l'**AST**(Abstract Syntax Tree) qui est l'arbre abstrait de compilation.
1. l'AST permet de s'assurer que la **grammaire** soit correct = **opérations autorisées** 
>[!example] `5 = x;`
2. optimisations 
>[!info] Cette étape est la même pour d'autres languages comme Python, C++, Fortran.

# 3
### IR (Intermediate Representation)
assembleur pour une machine idéal 
$\rightarrow$  infinité de registres 
$\rightarrow$ infinité de RAM
$\rightarrow$ 0 Latence
$\rightarrow$ ...

>[!TIP] Cette étape est indépendante de la chaîne de compilation.

# 4
### ASM
#assembly 
Dépendant de la cible.
>[!example] MacOs, Windows, Android, Linux...

>[!TIP] OPTIMISATION
Par exemple si on a un code de 40 lignes sur une machine de 4 coeurs. Cette étape de compilation va séparer le code en 4 boucles de 10 lignes pour faire travailler les 4 coeurs.


>[!info] Python est Java par exemple, passent pas une **Machine virtuelle** pour traduire le code **avant** de l'envoyer traduit à l'OS. C'est la raison principale pour laquelle ces languages sont **lents**.

# 5
### Binaire


[[Adresses et registres]] 
