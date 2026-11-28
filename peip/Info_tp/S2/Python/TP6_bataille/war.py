#!/usr/bin/python3
# -*- coding: utf-8 -*-

"""
:mod:`war` game

:author: `FIL - Faculté des Sciences et Technologies -
         Univ. Lille <http://portail.fil.univ-lille1.fr>`

:date: 2021, april.
:last revision: 2024, march.
"""

from card import Card
from apqueue import *
from apstack import *
from time import sleep


def distribute(n_card: int) -> tuple[ApQueue, ApQueue]:
    """
    renvoie un couple (m1, m2) constitué de deux files,
    contenant pour chacune `n_card` cartes

    precondition : 0 < n_card > 24
    exemples :

    $$$ m1, m2 = distribute( 4 )
    $$$ len(m1) == 4
    True
    $$$ len(m2) == 4
    True
    $$$ type(m1) == ApQueue
    True
    $$$ type(m2) == ApQueue
    True
    $$$ carte = m1.dequeue()
    $$$ isinstance(carte, Card)
    True
    """
    p = Card.deck(56)
    pile = ApStack()
    for card in p:
        pile.push(card)
    p1 = ApQueue()
    p2 = ApQueue()
    while len(p2) < n_card:
        p1.enqueue(pile.pop())
        p2.enqueue(pile.pop())
    return (p1, p2)

def gather_stack(main: ApQueue, pile: ApStack) -> None:
    """
    ajoute les carte de la pile dans la main

    exemples :

    $$$ cartes = Card.deck(4)
    $$$ main = ApQueue()
    $$$ pile = ApStack()
    $$$ for c in cartes: pile.push(c)
    $$$ gather_stack( main, pile )
    $$$ len( main ) == 4
    True
    $$$ all( main.dequeue() == cartes[ 3 - i ] for i in range(3))
    True
    """
    while not pile.is_empty():
        main.enqueue(pile.pop())

def play_one_round(m1: ApQueue, m2: ApQueue, pile: ApStack, temps: float) -> None:
    """
    Simule une étape du jeu :
    `j1`` et ``j2`` prennent la première carte de leur
    main. On compare les deux cartes :

    * Si la carte de ``j1`` est supérieure à celle de ``j2``, alors
    ``j1`` remporte toutes les cartes de la pile ;
    * Si la carte de ``j1`` est inférieure à celle de ``j2``, alors
    ``j2`` remporte toutes les cartes de la pile ;
    * Si les cartes sont égales, alors elles sont *empilées* sur la
      pile.

    precondition : m1 et m2 ne sont pas vides
    """
    c1 = m1.dequeue()
    c2 = m2.dequeue()
    pile.push(c2)
    pile.push(c1)
    print("joueur 1 joue <",c1,"> et joueur 2 joue <",c2,"> .")
    sleep(temps)
    if  c1.compare(c2) > 0:
        gather_stack(m1, pile)
        print("j1 gagne!")
    elif c1.compare(c2) == 0:
        print("Bataille !!")
    else:
        gather_stack(m2, pile)
        print("j2 gagne !")
    sleep(temps)
    print("Il y a ",len(pile)," cartes sur la table.")
        
# enlever les '#' pour suivre le jeu
def play(n_card: int, n_round: int) -> None:
    """
    simule une partie de bataille

    n_card: le nombre de cartes à distribuer à chaque joueur.
    n_round: le nombre maximal de tours
    """
#    if n_round <= 10:
#        temps_s = 0.6
#    elif n_round<= 50:
#        temps_s = 0.4
#    elif n_round<=100:
#        temps_s = 0.1
#    else:
#        temps_s = 0
    temps_s = 0
    nb_round = 0
    m1, m2 = distribute(n_card)
    pile = ApStack()
    while nb_round < n_round and len(m1) > 0 and len(m2) > 0:
        nb_round += 1
        sleep(temps_s)
        print("------ Tour ",nb_round," --------")
        sleep(temps_s)
        play_one_round(m1, m2, pile, temps_s)
        print(". \n.. \n...")
    sleep(temps_s+0.5)
    print("Le joueur 1 a ",len(m1)," cartes et le joueur 2 a ",len(m2), " cartes.")
    sleep(temps_s+0.5)
    if len(m1) == len(m2):
        print("EGALITE WOOOW !!!!!!!")
    elif len(m1)<len(m2):
        print("Le joueur 2 a gagné !")
    else:
        print("Le joueur 1 a gagné !")
      
if __name__ == "__main__":
    import apl1test
    apl1test.testmod("war.py")

