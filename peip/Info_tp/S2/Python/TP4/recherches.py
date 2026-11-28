#!/usr/bin/python3
# -*- coding: utf-8 -*-

"""
:mod:`recherches` module : un module pour les recherches

:author: `FIL - Faculté des Sciences et Technologies - 
          Univ. Lille <http://portail.fil.univ-lille1.fr>`_

:date: 2024 février

"""
from typing import TypeVar, Callable
from types import NoneType

# On définit un type générique :
C = TypeVar('C')

def indice_seq(elem: C, liste: list[C], comp: Callable[[C, C], int]) -> tuple[bool, int]:
    """Renvoie un couple (trouve, i) tel que:
        - si elem est un élément de liste,
             * trouve = True
             * i est l'indice de première occurence de elem dans liste
        - si elem n'est pas un élément de la liste : * trouve = False
                                                     * i = len(liste)

    Précondition : comp est une fonction de comparaison sur C

    $$$ def compare(x, y): return 0 if x == y else 1 if x > y else -1
    $$$ indice_seq(0, [1, 3, 5], compare)
    (False, 3)
    $$$ indice_seq(3, [1, 3, 5], compare)
    (True, 1)
    $$$ indice_seq(4, [1, 3, 5], compare)
    (False, 3)
    $$$ indice_seq(5, [1, 3, 5], compare)
    (True, 2)
    $$$ indice_seq(6, [1, 3, 5], compare)
    (False, 3)
    $$$ indice_seq(42, [], compare)
    (False, 0)
    """
    trouve=False
    i=0
    while i<len(liste) and not trouve:
        if comp(liste[i],elem)==0:
            trouve = True
        i+=1
    if trouve==False:
        return (trouve, i)
    else:
        return (trouve, i-1)

def indice_dicho(elem: C, liste: list[C], comp: Callable[[C, C], int]) -> tuple[bool, int]:
    """Renvoie un couple (trouve, i) tel que:
        - si elem est un élément de liste,
             * trouve = True
             * i est l'indice de première occurence de elem dans liste
        - si elem n'est pas un élément de la liste :
             * trouve = False
             * pour tout j < i, liste[j] < liste[i]
             * pour tout j > i, liste[j] > liste[i]

    Précondition : comp est une fonction de comparaison et liste est triée pour comp

    $$$ def compare(x, y): return 0 if x == y else 1 if x > y else -1
    $$$ indice_dicho(0, [1, 3, 5], compare)
    (False, 0)
    $$$ indice_dicho(3, [1, 3, 5], compare)
    (True, 1)
    $$$ indice_dicho(4, [1, 3, 5], compare)
    (False, 2)
    $$$ indice_dicho(5, [1, 3, 5], compare)
    (True, 2)
    $$$ indice_dicho(6, [1, 3, 5], compare)
    (False, 3)
    $$$ indice_dicho(42, [], compare)
    (False, 0)
    $$$ indice_dicho(6, [1, 3, 5, 7, 15], compare)
    (False, 3)
    """
    b1=0
    b3=len(liste)-1
    trouve=False
    b2=(b1+b3)//2
    if len(liste)==0:
        return (trouve, 0)
    while not trouve and b2!=b3 and b2!=b1 and b1<b3:
        if comp(liste[b2],elem)==0:
            trouve=True
        elif comp(elem,liste[b2])==1:
            b1=b2
        else:
            b3=b2
        b2=(b1+b3)//2
    if liste[b3]==elem:
        trouve = True
        b2+=1
    if trouve==True:
        return (trouve, b2)
    else:
        if elem<liste[b3] and elem>liste[b2]:
            return (trouve, b2+1)
        elif elem<liste[b2] and elem>liste[b1]:
            return (trouve, b2)
        elif elem<liste[b1]:
            return (trouve, 0)
        else:
            return (trouve, len(liste))
    
def inserer(indice: int, elem: C, liste: list[C]) -> NoneType:
    """Insère l'élément elem à l'indice 'indice' de la liste 'liste'.

    Précondition : 0 ≤ indice ≤ len(liste)

    $$$ l = [1, 3, 5]
    $$$ inserer(0, 0, l)
    $$$ l
    [0, 1, 3, 5]
    $$$ inserer(4, 6, l)
    $$$ l
    [0, 1, 3, 5, 6]
    $$$ inserer(3, 4, l)
    $$$ l
    [0, 1, 3, 4, 5, 6]
    $$$ vide = []
    $$$ inserer(0, 42, vide)
    $$$ vide
    [42]
    """
    if indice >= len(liste):
        liste.append(elem)
    else:
        liste.append(liste[-1]) #ajout du dérnier élément de 'liste' à elle même
        for i in range(len(liste)-2, indice-1, -1):#on parcours la liste dans l'ordre décroissant jusqu'à 'indice'.
            liste[i + 1] = liste[i]#ajout des élément à 'liste' avec un décalage de 1 (plus l'élément double à la fin).
        liste[indice] = elem#comme décalage de 1 il a 2 valeurs en double dont une qui est la la place d'indice' -> on remplace cette valeurs par 'elem'.
    return liste

def inserer_v2(indice: int, elem: C, liste: list[C]) -> NoneType:#version plus simple de 'inserer' mais n'utilise pas la doctest du TP.
    """Insère l'élément elem à l'indice 'indice' de la liste 'liste'.

    Précondition : 0 ≤ indice ≤ len(liste)
    
    $$$ inserer_v2(0,0,[1, 3, 5])
    [0, 1, 3, 5]
    $$$ inserer_v2(4, 6,[0, 1, 3, 5] )
    [0, 1, 3, 5, 6]
    $$$ inserer_v2(3, 4, [0, 1, 3, 5, 6])
    [0, 1, 3, 4, 5, 6]
    $$$ vide = []
    $$$ inserer_v2(0, 42, vide)
    [42]
    """
    l_2 = liste.copy()
    l_2.append(elem)
    l_2[indice]=elem
    for i in range(len(liste[indice:])):#globalement le même principe que 'inserer'.
        l_2[indice+1+i]=liste[indice+i]                
    return l_2

if __name__ == '__main__':
    import apl1test
    apl1test.testmod('recherches.py')

