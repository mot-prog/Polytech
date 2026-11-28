* Interfaces abstraites:
que des méthodes abstraites, pas de structures (pas de variables d'instances, static possibles),  implémentées par des classes.  

* utilisation:
Implémenter une interface graphique :
	- Par exemple pour le rectangle on peut afficher de la même manière plusieurs classes qui donc peuvent s'appuyer sur cette interface, en appliquant leurs propre méthodes.
	- De la même manière on peut faire une interface "comparable" qui pourrait comparer 2 figures géométriques entre elles par exemple (taille, couleur ....)

* objectif : faciliter la tâche à des algorithmes de tri, de recherche ...

>[!example]
>```java
>public abstract class Porte implements Displayable {!
>	// display() remains abstract!
>}
>```

- `java.util.Map`:
maintient une association <K, V> (cléf, valeur). Même principe que les clefs dans les dictionnaires. 

```java
public interface Map<K,V> {
	V put(K key, V value);
	V get(Object key);
	boolean containsValue(Object value)
	boolean containsKey(Object key);
	V remove(Object key);
	Set<K> keySet() //l’ensemble des cles
	Collection<V> values() // la liste des valeurs
	...}
```
