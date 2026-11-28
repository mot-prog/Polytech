#!/usr/bin/python3
# -*- coding: utf-8 -*-

# Noms :Terrier Roger
# Prenoms :Moïse Mathurin
# Groupe :Peip 12
# Date :09/02/2024



"""

:mod: module `recursivite`
:author: FIL - Faculté des Sciences et Technologies - Univ. Lille
:link: <http://portail.fil.univ-lille1.fr>_
:date: Mars 2020
:dernière révision: janvier 2024

"""

from ap_decorators import count, trace
# l'instruction suivante permet d'annoter des paramètres qui sont des functions.
from collections.abc import Callable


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

@count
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
        v=fois(x,puissance_v2(x,n-1))
    return v

#le paramètre est la fonction puissance
#le résultat est une liste d'entiers qui indiqent le nombre de fois que la fonction 'fois' a été utilisé
# dans la fonction 'puissance_v2' pour des puissances de 2:
#[0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
#26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50,
#51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75,
#76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98]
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


# 'comptage(puissance)' renvoie une liste vide car la fonction 'fois' n'est pas utilisée dans 'puissance'.
# Quand on calcule 'comptage(puissance_v2) on boserve une suite arithmétique de raison 1 avec n>=1 et de
# premier terme U1=0, pour n=0 le nombre de 'fois' est 0.
#@trace
def puissance_calbuth(x: int|float, n: int) -> int|float:
    """
    calcule  x élevé à la puissance n

    Précondition :
        n>=0

    Exemples :

    $$$ puissance_calbuth(10,0)
    1
    $$$ puissance_calbuth(10,1)
    10
    $$$ puissance_calbuth(2,10)
    1024

    """
    if n == 0:
        return 1
    if n == 1:
        return x
    else:
        k = n // 2
        return puissance_calbuth(x, k) * puissance_calbuth(x, n - k)

def puissance_calbuth_v2(x: int|float, n: int) -> int|float:
    """
    calcule  x élevé à la puissance n

    Précondition :
        n>=0

    Exemples :

    $$$ puissance_calbuth_v2(10,0)
    1
    $$$ puissance_calbuth_v2(10,1)
    10
    $$$ puissance_calbuth_v2(2,10)
    1024

    """
    if n == 0:
        return 1
    elif n == 1:
        return x
    else:
        k = n // 2
        return fois(puissance_calbuth_v2(x, k), puissance_calbuth_v2(x, n - k))

#on a k=n-k à l'état initial si n est pair, car la valeur initial de k est
#k=n//2 donc on a bien l'égalité n//2=n-n//2.
#puissance_calbuth(2,2) n'est calculé qu'une fois.
    
# Pour n impair : on fait 2 conditions, l'une avec n pair donc on a la même expression qu'avec la
#la fonction précédente. Et l'autre traite les cas avec n impair, c'est exactement la même qu'
#avec les n pairs sauf qu'on multiplie par x à chaque récursions afin de rajouter le 'x' qui n'est
#pas pris en compte.
 
def puissance_calbuth_v2_amelioree(x: int|float, n: int) -> int|float:
    """
    calcule  x élevé à la puissance n

    Précondition :
        n>=0

    Exemples :

    $$$ puissance_calbuth_v2_amelioree(10,0)
    1
    $$$ puissance_calbuth_v2_amelioree(10,1)
    10
    $$$ puissance_calbuth_v2_amelioree(2,10)
    1024

    """
    if n == 0:
        v = 1
    elif n % 2 == 0:
        k = n // 2
        p = puissance_calbuth_v2_amelioree(x, k)
        v = fois(p, p)
    else:
        k = n // 2
        p = puissance_calbuth_v2_amelioree(x, k)
        v = fois(x, fois(p, p))
    return v


# 'comptage(puissance_calbuth_v2)' renvoie la même chose que 'comptage(puissance_v2) : un liste d'entier
#croissants linéairement de 1. Donc la 'technique Calbuth' de change rien à la complexitée de la fonction
# puissance.
    
# dernière question:
def f():
    return list(i for i in range(100))
#renvoie:[0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26,
#27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53,
#54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80,
#81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99]

# les entiers augmentes linérairemnt de 1 comme dans 'comptage(puissance_v2)'.
# 'comptage(puissance_calbuth_v2_amelioree) renvoie :
#[0, 2, 3, 4, 4, 5, 5, 6, 5, 6, 6, 7, 6, 7, 7, 8, 6, 7, 7, 8, 7, 8, 8, 9, 7, 8, 8, 9, 8, 9, 9, 10, 7, 8, 8,
#9, 8, 9, 9, 10, 8, 9, 9, 10, 9, 10, 10, 11, 8, 9, 9, 10, 9, 10, 10, 11, 9, 10, 10, 11, 10, 11, 11, 12, 8, 9,
#9, 10, 9, 10, 10, 11, 9, 10, 10, 11, 10, 11, 11, 12, 9, 10, 10, 11, 10, 11, 11, 12, 10, 11, 11, 12, 11, 12,
#12, 13, 9, 10, 10, 11]
#on remarque ici que les entiers augments très peut voir stagnent très vite. Seulement 11 utilisations de 'fois'
#on été faite pour 2**100 contre 98 pour 'puissance_v2'.
# les entiers augmentant très peut on peut supposer qu'ils suivent une croissance logarithmique. 