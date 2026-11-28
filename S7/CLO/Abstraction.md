Si les méthodes dans un diagramme sont en italiques cela veut dire qu'elles sont abstraites. 
>[!example] 
>![[Pasted image 20260923082740.png]]
>Ici *run* et *display* sont abstrait.
>On ne peut pas le décrire pour le moment. Cela se fera à l'étape d'après.

* **Class abstraite :**
```java
abstract void run();
abstract void display();
```
Il est important de décrire c'est méthode abstraites dans les sous-classes. Sinon tout ne sera pas défini et le compilateur renverra une erreure.
Déclarer l'abstraction dans la classe mère permet d'éviter de la duplication de code dans les classes filles. 
>[!example]
>```java
void setE1(boolean etat) {e1 = etat;}
void setE2(boolean etat) {e2 = etat;}
boolean getS() {
>	run();
>	return s;
>}
>```
>Dans cet exemple, la fonction `run` est définie dans la classe mère mais n'est techniquement pas utilisable car elle est pour le moment abstraite.
>**Elle impose aux classes fille d'utiliser cette fonction**. C'est une méthode ou on sait qu'elle sera obligatoire pour toutes nos sous-classes. (par example une classe `véhicules` pourrait avoir une méthode abstraite `move` car tout les véhicules doivent bouger pour pouvoir focntionner). Ensuite chaque sous-classes utiliserons différament la fonction (un bateau bouge différament d'une voiture).

>il est aussi intéréssant d'utiliser des abstraction également dans les sous classes. (par example une classe `avion` aurait logiquement une méthode abstraite `vol` car tout les avions volent.)

>[!note] Sécurité
>même si le hacker parvient à savoir qu'une classe `véhicule` à une méthode `move` il ne sait pas comment cette méthode se comporte à l'interne de chaque sous focntions.
>

**Java vs C dans le cas des véhicules :**
* java :
```java
for(int i =0; i<100; i++){
	liste_vehicules[i].move()
}
```
* C :
```c
for(int i =0; i<100; i++){
	if(v[i].type == AVION){
		move_avion(v[i]);	
	}
	else if (v[i].type == VOITURE){
		move_voiture(v[i]);
	}
	else if ...
```

ici, java permet d'uiliser la classe de l'objet.
Le C doit "connaître" la classe de l'objet en regardant à chaque fois.

