>26/01

SP en haut de la pile (16 bits).

Quand on **push**, le SP descend d'un cran.

**Malloc** : alloue de la mémoire. Prend de la place dans la pile.

Quand on **pop** on peut préciser le registre dans lequel on range la valeur du pop. 

![](ex1-c.png)
![](ex1.png)
![](ex2.png)
![](model-mem.png)
![](ex3.png)

```
LD R1, $3
LD R2, $7
MUL R3, R1, R2
LD R4, $5
LD R5, $8
ADD R1,R3,R4
SUB R2,R1,R5
```
