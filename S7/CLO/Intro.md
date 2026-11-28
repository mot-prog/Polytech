---
tags:
  - java
  - objet
  - programming
  - object
---
![[Pasted image 20260916102728.png]]

Objet doit avoir un environnement local, afin d'isoler les failles de sécurité.

>[!example] 2 objets peuvent avoir la même fonction mais avoir un contenu différent
>![[clo_comp]]

>[!SUCcESS] On peut donc avoir 2 fonctions qui ont le même nom vu que c'est leurs contenu qui fait qu'elles sont unniques

- Création d'un objet en java :
```java
Or or1 = new Or();
Or or2 = new Or();
```
>[!example]
>```java
>{
// programmes utilisateurs ...
// variables
And a;
Rectangle rec;
// instanciation des classes precedentes
a = new And();
rec = new Rectangle();
...
}
>```


- Utilisation  d'une fonction :
```java
or1.afficher();
or2.afficher();
or1.setE1(true);
```

- 2 modes différents :
![[Pasted image 20260916105849.png]]

- vitesse:
Sur de l'embarqué le C sera toujours à prioriser. Sa vitesse et précision sont imbattables. Le java est bien trop lours pour ce genre d'application.
-> en revanche notre objet embarqué aura besoin de communiquer avec un serveur par example. Dans ce cas on préfère avoir du code java qui est bien plus rapide à écrire que du C, pour cette application précise qui demande beaucoup moins de contraintes de vitesse.

## Fonctions
- Fonction `this`:
accès au propre environment de l'objet. On est pas obligé de le mettre le compilateur le fera.
>[!example]
>```java
>this.fonction();
>fonction()
>```
### Hierarchies de classe :
```java
class <Sous-classe> extends <Sur-classe> {
// variables d'instance
// methodes
}
```
>[!example] 
>![[java_vehicules]]
>```java
>class vehicule
>{
>	void roue();
>};
>class voiture extends vehicule
>{ ... }
>```

>[!example] 
>![[Pasted image 20260916112540.png]]
>```java
>public class Repondeur {
>	Message annonce;
>	void configurerAnnonce(Message msg) {
>		annonce = msg;
>	}
>	void ecouterAnnonce() {
>		annonce.play();
>	}
>	void clearAnnonce() {
>		annonce = null;
>	}
>}
>public class RepondeurEnregistreur extends Repondeur {
>	List<Message> messages;
>	void enregistrerMessage(Message msg) {
>		messages.add(msg);
>	}
>	void ecouterMessages() {
>		for (Message m : messages) {
>			m.play();
>		}
>	}
>	void clearMessages() {
>		messages.clear();
>	}
>	void reset() {
>		this.clearAnnonce();
>		this.clearMessages();
>	}
>}
>```

>[!note] `public`
>Cela signifie que notre classe est "open source". Par défaut une classe est set sur `protected`.

>[!tip] L'objectif de cette hierarchie c'est que les enfants peuvent récupérer les fonction/valeurs de leurs parents. 
>Ils n'ont donc pas besoin de tout redéfinir.
>On peut définir une fonction dans le parent (sans l'initialiser), puis de faire une description différentes en fonction des fonction des enfants. 

>[!example] 
>Parent : porte définir la fonction `void run{};`
>enfant1 : And applique `void run() {s=e1 && e2}`
>enfant2: Or applique `void run() {s=e1 || e2}`

Si on appel la fonction `run` en dessous de la hiérarchie., c'est le run de l'enfant le plus bas qui est utilisé.

- La fonction `super` permet de réutiliser des fonctions déclarées plus haut:
![[Pasted image 20260916114559.png]]

- En bref
![[Pasted image 20260916114933.png]]
Plus on remonte dans la hierarchies plus on généralise nos objets. A l'inverse plus on descend plus on spécialise notre classe en la rendant complète.

