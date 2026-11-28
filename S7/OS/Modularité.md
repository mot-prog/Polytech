* `auto`
Same thing :
```c
auto i = 0;
int i = 0;
```
Variables accessibles par tout le monde :
```c
extern int i; // On alloue pas la mémoie à cette endroit.
```
C'est l'éditeur de lien qui se débrouille pour retrouver cette variable.

* `static`
La valeur statique d'une variable permet de conserver la valeurs de la variable à l'interne d'une fonction:
```c
void fct(static s){
	for (...){
		s++;
		}
	}// S va garder sa valeru même quand la fonction se termine.
```
Un variable statique n'est que accessible dans le fichier ou elle a été définie.

* `volatile`:
type qui permet de stocker directment en mémoire une variable. On dit au comilateur de ne pas toucher à ces variables.

**Limites du C :**
![[Pasted image 20260922063442.png]]
