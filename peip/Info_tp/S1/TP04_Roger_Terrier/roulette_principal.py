import roulette_terminal.py
import roulette.py
import meuh.py

def partie(reste:int,nom:str)->int:
    """renvoie les jetons restants du joueur.

    Précondition : /
    Exemple(s) :
    $$$ partie(50, "jj")
    Gérard BOUCHARD, il vous reste 100 jetons.
    Faîtes vos jeux !
    Combien désirez-vous miser, jj ? 24
    Vous avez choisi de miser 50 jetons, jj. Que pariez-vous ? impaire
    Rien ne va plus !
    """
    print(" saisissez une mise : ")
    mise = input()
    print("saisissez un pari : ")
    pari = input()
    