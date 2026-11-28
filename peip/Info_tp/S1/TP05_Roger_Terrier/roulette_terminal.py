import roulette
def afficher_invite():
    """affiche un message indiquant au joueur qu’il va jouer à la roulette et lui demandant de saisir son nom.

    Précondition : /
    """
    n = input('Vous vous préparez à jouer à la roulette, quel est votre nom ? : ')
    return n

def saisie_nom():
    """attend la saisie du nom de l’utilisateur et renvoie ce dernier.

    Précondition : /
    """
    nom=afficher_invite()
    return nom

def afficher_continue(reste:int,nom:str)->str:
    """demande au joueur dont le nom est nom et possédant reste jetons s’il veut continuer.

    Précondition : /
    """
    print(nom, "il vous reste", reste, "jetons, voulez-vous continuer ? : ",end='')
    rep=input()
    return rep

def saisie_continue(r,nom)->bool:
    """renvoie Vrai si l’utilisateur a indiqué vouloir continuer et Faux sinon.

    Précondition : saissisez une réponse du type : oui/non/o/n/O/N 
    """
    R = afficher_continue(r, nom)
    if R=="oui"or R=="o"or R=="O":
        res = True
    elif R=="non" or R=="n"or R=="N":
        res = False
    else:
        res = saisie_continue(r,nom)
    return res
        
def afficher_mise(reste:int,nom:str)->str:
    """Demande à l’utilisateur de saisir une mise.

    Précondition : /
    """
    print(nom, "il vous restes",reste,"jetons, conbien voulez-vous miser? : ", end='')
    rep = input()
    return rep

def saisie_mise(reste:int, nom:str)->int:
    """renvoie un entier dont la valeur est la mise saisie.

    Précondition : /
    """
    v=afficher_mise(reste, nom)
    if v.isnumeric() and int(v)>=0:
        res = int(v)
    else:
        res = saisie_mise(reste,nom)
    return res

def afficher_pari(mise:int,reste:int,nom:str)->str:
    """affiche un message pour demander à l’utilisateur de saisir un pari

    Précondition : /
    """
    print(nom, "il vous reste",reste, "jetons et vous en avez misé", mise, ", quel pari voulez-vous faire ? (passe, manque ,rouge, noire, verte, pair, impair ou un entier): ", end='')
    r=input()
    if roulette.pari_valide(r)==True:
        re = r
    else:
        re = afficher_pari(mise,reste,nom)
    return re

def saisie_pari():
    """renvoie ce dernier sous forme de chaîne.

    Précondition : /
    """
    nom = saisie_nom()
    reste = int(input("Donnez un nombre de jetons : "))
    mise = saisie_mise(reste,nom)
    return afficher_pari(mise,reste,nom)

def afficher_case(case:int, nom:str)->int:
    """affiche le numéro de case.

    Précondition : /
    Exemple:
    $$$ afficher_case(4, 'j')
    4
    """
    print(case)

def afficher_gain(gagne:bool, gains:int, reste:int, nom:str)->int:
    """affiche les gains du joueur

    Précondition : /
    Exemple(s):
    $$$ afficher_gain(True, 4, 10 , 'j')
    4
    """
    print(gains)

def affiche_reste(reste:int, nom:str)->int:
    """affiche le reste des jetons du joueur nom

    Précondition : 
    Exemple(s) :
    $$$ afficher_reste(4, 'j')
    4
    """
    print(reste)


    