def taille_binaire_recursive(naturel: int) -> int:
    """
    Renvoie le nombre de chiffres dans l'écriture binaire de l'entier naturel `naturel`

    Précondition :
       naturel >= 0

    Exemples :
    $$$ taille_binaire_recursive(0)
    1
    $$$ taille_binaire_recursive(1)
    1
    $$$ taille_binaire_recursive(2)
    2
    $$$ taille_binaire_recursive(1023)
    10
    $$$ taille_binaire_recursive(1024)
    11
    $$$ from random import randrange
    $$$ l = [randrange(1,2**100)  for _ in range(100)]
    $$$ all(taille_binaire_recursive(elt) == len(bin(elt))-2  for elt in l)
    True
    """
    if naturel<=1:
        v=1
    else:
        v= 1+ taille_binaire_recursive((naturel)//2)
    return v

def poids_binaire_recursif(naturel: int) -> int:
    """
    Renvoie le nombre de chiffre 1 dans l'écriture binaire de l'entier naturel `naturel`

    Précondition : naturel >= 0

    Exemples :
    $$$ poids_binaire_recursif(0)
    0
    $$$ poids_binaire_recursif(1)
    1
    $$$ poids_binaire_recursif(2)
    1
    $$$ poids_binaire_recursif(255)
    8
    $$$ from random import randrange
    $$$ l = [randrange(1, 2**100)  for _ in range(100)]
    $$$ all([poids_binaire_recursif(x)==bin(x).count('1') for x in l])
    True
    """
    if naturel==0:
        v=0
    elif naturel % 2 == 0:
        v=poids_binaire_recursif(naturel//2)
    else:
        v=1+poids_binaire_recursif(naturel//2)
    return v

def puissance(x: int|float, n: int) -> int|float:
    """
    calcule  x élevé à la puissance n

    Précondition : n>=0

    Exemples :
    $$$ puissance(10, 0)
    1
    $$$ puissance(10, 1)
    10
    $$$ puissance(2, 10)
    1024
    """
    if n==0:
        v=1
    elif n==1:
        v=x
    else:
        v=x*puissance(x,n-1)
    return v

def fois(x: int|float, y: int|float) -> int|float:
    """
    renvoie le produit de x par y

    Précondition :
       les mêmes que l'opérateur *

    Exemples :

    $$$ fois(8, 7)
    56

    """
    return x * y

def puissance_v2(x: int|float, n: int) -> int|float:
    """
    calcule  x élevé à la puissance n

    Précondition :
        n>=0

    Exemples :

    $$$ puissance_v2(10,0)
    1
    $$$ puissance_v2(10,1)
    10
    $$$ puissance_v2(2,10)
    1024

    """
    if n==0:
        v=1
    elif n==1:
        v=x
    else:
        v=fois(x,puissance(x,n-1))
    return v

#le paramètre est la fonction puissance
def comptage(puissance: Callable[[int|float, int], int|float]) -> list[int]:
    """
    Renvoie une liste de longueur 100 contenant le nombre de multiplications
    effectuées par la fonction ``puissance`` passée en paramètre

    Précondition :
       la fonction doit être implantée en utilisant la fonction ``fois``
    """
    res = []
    for i in range(100):
        fois.counter = 0
        _ = puissance(2, i)
        res.append(fois.counter)
    return res