# MI S1 / PEIP - Prog
# 2ème semaine boucles while, recherche d'erreurs
# nov 2023

def contient_longue_chaine(n:int, l:list[str]):
    """Renvoie True ssi l contient une chaîne de longueur supérieure ou égale à n.

    Précondition : n>=0
    Exemple(s) :
    $$$ contient_longue_chaine(3, [])
    False
    $$$ contient_longue_chaine(0, [])
    False
    $$$ contient_longue_chaine(3, ['a', 'bc'])
    False
    $$$ contient_longue_chaine(3, ['a', 'aaa', 'bc'])
    True
    """
    i = 0
    while i < (len(l)) and len(l[i]) < n:
        i = i + 1
    return i<len(l)

PONCTUATION = ',.;:!?'
def sont_ponctuation(chaine: str) -> bool:
    """Renvoie True ssi tous les caractères sont des éléments de ',.;:!?'.
    
    Précondition : /
    Exemple(s) :
    $$$ sont_ponctuation(';,a!')
    False
    $$$ sont_ponctuation('....!?!?')
    True
    $$$ sont_ponctuation('')
    True
    """
    i = 0
    while i < len(chaine)and chaine[i] in PONCTUATION:
        i = i + 1
    return i == len(chaine)


def au_moins_2_oui(liste: list[str]) -> bool:
    """Renvoie True ssi liste contient au moins 2 occurrences de 'oui'.

    Précondition : /
    Exemple(s) :
    $$$ au_moins_2_oui(['oui', 'non', 'oui', 'non', 'non'])
    True
    $$$ au_moins_2_oui(['oui', 'non', 'oui', 'non', 'non', 'oui'])
    True
    $$$ au_moins_2_oui([])
    False
    """
    i = 0
    cpt = 0
    while i < len(liste) and cpt < 2:
        if liste[i] == 'oui':
            cpt = cpt + 1
        i+=1
    return cpt == 2

def contiennent_car(l:list[str], c:str)-> bool:
    """Renvoie True ssi tous les éléments de 'l' contiennent 'c'.

    Précondition : len(c) == 1, l non vide
    Exemple(s) : 
    $$$ contiennent_car(['b', 'bc', 'e'], 'a')
    False
    $$$ contiennent_car(['b', 'ac', 'a'], 'a')
    False
    $$$ contiennent_car(['ba', 'ac', 'a'], 'a')
    True
    """
    i = 0
    e=0
    while e < len(l) and c in l[e]:
        if (i+1)<len(l):
            i = i + 1
        e=i+1
    return c in l[i]
contiennent_car(['ba', 'ac', 'a'], 'a')