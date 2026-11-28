exemple d'utilisation :
```java
try {
	sommet +=1;
	espace[sommet]=x;
	} catch (ArrayIndexOutOfBoundsException ex){
		printEtat();
}
```
On incrémente une valeur dans un tabbleau jusqu'à ce que on a un dépassement mémoire. Dans quel cas on imprime l'état du tableau (on a ffiche les contenu de celui -ci et pourquoi pas un message indiquant qu'il est plein.)

- exécuter explicitement l'exception :
```java
throw <objet exception>
```

- On peut utiliser un exception d'un classe supérieure qu'on utilise :
```java
class PilePleineException extends Exception {}

class Pile {
	boolean pleine() {return (sommet==espace.length-1);}
	void vider() {...}
	void empiler(int x) throws PilePleineException {
		if (pleine()) throw new PilePleineException();
		else {sommet +=1;espace[sommet]=x;}}}

class Client {
	Pile p = new Pile(N);
	void appli(int x) {
		//throws PilePleineException si non traitee
		try {
			p.empiler(x);
		} catch (PilePleineException ex) {p.vider();}}}
```

