>1995 entre c++ et Smalltalk.

Syntaxe assez proche du C et avantage du Smalltalk.

| C                            | Java                                |
| ---------------------------- | ----------------------------------- |
| `gcc main.c -o main`         | `javacc echo.java` (->`echo.class`) |
| `./main ceci est un message` | `java echo ceci est un message`     |

- `system.out.print` && `system.out.println`(passe automatiquement à la ligne.) 
>[!example]
>```java
>And a1 = new And();
>a1 setE1(false);
>a1 setE2(true);
>a1 run();
>system.out(a1); // => [e1=false e2=true s=false]
>```

### Variables et type
- types primitifs: contient des valeurs
- types d'objets: contiennent des références

**Types primitifs :** boolean, byte, ...
- taille constante
- `boolean` est un vrai type (on peut pas metre 1/0)
- les `char` son codé sur 2 octets.
- class `wrapper` : permet de transformer une valeur en référence. > permet de rajouter un "décor" à la valeur.
>[!example]
>```java
>Integer new i = new Integer(i);
>```

**Types d'objets**
Valeur initiale = `null`. 
- **Construire un "constructeur"**:
```java
class And{...
	And(boolean in1, boolean in2) { // un constructeur
	e1 = in1;
	e2 = in2;
	run(); // <=> this.run()
}}
And a = new And(in1, in2);
```
- **Construire un objet composite**
```java
class rectangle {
	Point, origine, corner;
	...
}

rectangle()
{
	origin = new Point(0,0);
	corner = new Point(1,1);
}
```
- **Tableaux**
```java
int[] t1 = new int[10];
int[] t2 = {1,2,3,4,5};
t1=t2; // t1 et t2 sont des variables
```
On a pas à s'occuper de leurs taille, il est aloué dynamiquement automatiquement. Il est libéré automatiquement (garbage collector). Compatible avec la class `object`. 
On peut avoir des types primitifs à l'intérieur (entiers, booléen) mais aussi des objets. 
```java
And a1 = new And();
Or o1 = new Or();

Porte2Entrees[] circuit = new Porte2entrees[10];

circuit[0] = a1;
circuit[1] = o1;
...
```
On peut aussi faire des tableaux multidimensionnels (tableaux de tableaux). Ex : `int matrice[][] = {{1,2}, {3,4}}`
>[!example] Initialiser un tableau à 1:
>```java
>static void uns(int[] tab){
>	for (int i=0; i<tab.length; i++) table[i] = 1;
>}
>```

*Tableau d'objets : inconvénients on doit le remplir à la main*
- **Chaines de caractères**
classe `String`
```java
String s = "deux\nlignes";
```
opérateur `+` de concaténation,
`String.valueOf(...)` : transforme valeurs de type en String.
- `static`
Variables et méthodes de classe.
Variables attachées à la classe, il y en a qu'une, commune à toutes ses instances, accessible globalement si la class es t public.
>[!example] 
>```java
>public class Circle{
>	Public static final double PI = 3.14159265;
>	double rayon;
>	double circonference(){
>		return 2*PI*rayon; // ou 2*Circle.PI*rayon de l'extérieur. final => constante => calculee statiquement.
>	}
>}
>```

>[!warning] Si on utilise une variable statique, alors elle ne doit prendre que des valeurs statiques.
>```java
>static void test()
>{
>	e1 = e2 // NOOOOOOOON
>}
>```

- `instanceof`
Permet de connaitre le type d'une classe :
>[!example]
>```java
>class And {
>	...
>}
>And a1 = new And();
>if (a1 instanceof And) // ici ça vaut true !
>{
>	...
>}
>```


- `@Override`
The @Override annotation in Java is used to indicate that a method is intended to override a method in a superclass. This helps the compiler verify that the method signature matches the one in the superclass. If there is a mismatch, such as a difference in parameters or return type, the compiler will generate an error.

>[!example] Animals
>```java
>class Animal {
 >   public void makeSound() {
  >      System.out.println("Animal sound");
  >  }
>}
>class Dog extends Animal {
 > 	 @Override
  >  public void makeSound() {
  >     System.out.println("Bark");
 >   }
>}
>```


