# Info PEIP
# Fonctions pour l'écriture de tests pertinents
# P. Allegraud

def max3(a: int, b: int, c:int) -> int:
    """Renvoie le plus grand élément de l'ensemble {a, b, c}

    Précondition : Aucune
    Exemple(s) :
    $$$ max3(4, 2, 1)
    4
    $$$ max3(2, 2, 5)
    5
    $$$ max3(2, 2, 1)
    2
    """
    if a > b and a > c:
        res = a
    elif b > a and b > c:
        res = b
    else:
        res = c
    return res

def maximum(liste: list[int]) -> int:
    """Renvoie le plus petit élément de la liste `liste`

    Précondition : liste n'est pas vide
    Exemple(s) :
    $$$ maximum([5, 2, 98, 35, -23, 12])
    98
    $$$ maximum([-35, -23, -12])
    -35
    """
    res = 0
    for element in liste:
        if element > res:
            res = element
    return res

from random import randint
def des(nombre_lancers: int) -> list[int]:
    """Renvoie une liste de nombre_lancers nombres entiers aléatoires,
    chacun d'entre eux tiré uniformément entre 1 et 6 inclus
    Précondition : nombre_lancers ≥ 0
    Exemple(s) :
    $$$ des(2)
    [1, 2, 1, 1, 2, 2]
    """
    res = []
    for lancer in range(6):
        res.append(randint(1, nombre_lancers))
    return res
