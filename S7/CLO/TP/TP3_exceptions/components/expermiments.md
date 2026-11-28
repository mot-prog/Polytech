- Exp1:
```bash
Switch@379619aa / Connexion : false
Switch@3419866c / Connexion : false
Switch@63e31ee / Connexion : false
Or@68fb2c38 in1: Switch@379619aa in2: Switch@3419866c / Connexion : false
Not@de0a01f in: Switch@63e31ee / Connexion : true
Exception in thread "main" NotConnectedException
        at And.getState(And.java:4)
        at CircuitTest.traceStates(CircuitTest.java:16)
        at CircuitTest.main(CircuitTest.java:38)

```
- Exp2 :
```bash
Switch@379619aa / Connexion : false
Switch@3419866c / Connexion : false
Switch@63e31ee / Connexion : false
Or@68fb2c38 in1: Switch@379619aa in2: Switch@3419866c / Connexion : false
Not@de0a01f in: Switch@63e31ee / Connexion : true
at least on component is not connected.
Goodbye!

```
- Exp3:
```bash
Switch@379619aa / Connexion : 
false
Switch@3339ad8e / Connexion : 
false
Switch@555590 / Connexion : 
false
Or@6d1e7682 in1: Switch@379619aa in2: Switch@3339ad8e / Connexion : 
false
Not@18ef96 in: Switch@555590 / Connexion : 
true
And@3ac42916 in1: Or@6d1e7682 in2: not connected / Connexion : 
at least on item is not connected
Valve@2d6a9952 in: And@3ac42916 / Connexion : 
at least on item is not connected
Goodbye!
```
