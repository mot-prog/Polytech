#je n'ai pas réussi à installer l1 test, donc il se peut que des
#exemples soient faux et que je ne soit pas au courant
#(nottament ceux qui traitent de l'aléatoire)
def pari_valide(pari:str)->bool:
    """indique si le pari est valide

    Précondition : pari est une chaine de caractères 
    Exemple(s) :
    $$$ pari_valide("pair")
    True
    $$$ pari_valide("pgw")
    False
    $$$ pari_valide("12")
    True
    """
    if pari.isnumeric() and 0<=int(pari)<= 36:
        rep=1>0
    elif pari=="passe" or pari=="manque" or pari=="pair" or pari=="impair" or pari=="rouge" or pari=="noire" or pari=='verte':
        rep =1>0
    else:
        rep =1==0
    return rep
    
pari_valide("32")
from random import randint
def tirage_roulette()->int:
    """renvoie un nombre aléatoire entre 1 et 36

    Précondition : /
    Exemple(s) :
    $$$ tirage_roulette()
    32
    $$$ tirage_roulette()
    12
    $$$ tirage_roulette()
    0
    """
    return (randint(0,36))

def somme_chiffres(x:int)->int:
    """renvoie la somme des chiffres d'un entier

    Précondition : x entier compris entre 0 et 99
    Exemple(s) :
    $$$ somme_chiffres(23)
    5
    $$$ somme_chiffres(0)
    0
    $$$ somme_chiffres(6)
    6
    """
    if 0<=x<=99:
        rep = x//10 + x%10
    else:
        rep ="doit être compris entre 0 et 99"
    return rep

def couleur_case(x:int)->str:
    """renvoie la couleur d'un case en fonction de son nombre associé

    Précondition : x entier compris entre 0 et 36
    Exemple(s) :
    $$$ couleur_case(23)
    'noire'
    $$$ couleur_case(0)
    'verte'
    $$$ couleur_case(6)
    'rouge'
    """
    if 0<=x<=36:
        if somme_chiffres(x)%2==0 and x!=0 or x==10 or x==18:
            rep='noire'
        elif somme_chiffres(x)%2!=0 and x!=10 and x!=18:
            rep='rouge'
        else:
            rep='verte'
        
    else:
        rep='doit être compris entre 0 et 36'
    return rep

def gain_roulette(pari:str,mise:int,case:int)->int:
    """renvoie le gain du joueur

    Précondition : x entier compris entre 0 et 36
    Exemple(s) :
    $$$ gain_roulette('passe',23,23)
    46
    $$$ gain_roulette('0',10,5)
    0
    """
    if pari_valide(pari)==True:
        if pari == couleur_case(case):
            gain = 2*mise
        elif pari == 'manque' and 1<=case<=18:
            gain = mise*2
        elif pari == 'passe' and 19<=case<=36:
            gain = 2*mise
        elif pari == 'pair' and case%2==0:
            gain = 2*mise
        elif pari == 'impair' and case%2!=0:
            gain = 2*mise
        elif pari.isnumeric() and case==int(pari):
            gain = 36*mise
        else:
            gain=0
    else:
        gain = 'le pari doit être valide'
    return gain