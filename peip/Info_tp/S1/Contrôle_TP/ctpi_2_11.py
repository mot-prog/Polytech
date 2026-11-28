# Info PEIP
# Autres fonctions bidon pour manipulations diverses
# M. Nebut, M. Pupin, F. Aubert et P. Allegraud

def ma_fonction(x:int, y:int) -> int:
    """Calcule 2x(x + y)

    Précondition : aucune
    Exemple(s) :
    $$$ ma_fonction(10, 45)
    1100
    $$$ ma_fonction(0, 55)
    0
    """
    return 2 * x * (x + y)


def multiplie(x:int|str, y:int|str) -> int|str:
    """Renvoie le résultat de x * y

    Précondition : ?
    Exemple(s) :
    $$$ multiplie(2.5, 6)
    15
    $$$ multiplie('la',3)
    'lalala'
    """
    return x * y

from math import sqrt
def norme2(vecteur:list[float]) -> float:
    """Renvoie la norme 2 de vecteur

    Précondition : aucune
    Exemple(s) :
    $$$ round(norme2([1.0, 1.0]), 3)
    1.414
    $$$ round(norme2([3.0, 4.0]), 3)
    5.0
    """
    somme = 0
    for i in vecteur:
        somme = somme + i**2
    return sqrt(somme)



