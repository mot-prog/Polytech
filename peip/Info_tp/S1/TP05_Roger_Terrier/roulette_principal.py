import roulette_terminal
import roulette
import meuh

def partie(reste:int,nom:str)->int:
    """renvoie les jetons restants du joueur.

    Précondition : /
    """
    print(nom, "il vous reste",reste, "jetons.")
    print("Faîtes vos jeux !")
    mise = roulette_terminal.saisie_mise(reste,nom)
    if mise<=reste:
        pari = roulette_terminal.afficher_pari(mise,reste,nom)
        case = roulette.tirage_roulette()
        g = roulette.gain_roulette(pari,mise,case)
        meuh.bulle(str(case))
        print('')
        print(nom, "vous avez gagné gagné",g,"jetons")
        print("Jetons restants :")
        return reste - mise + g
    else:
        return -1

def main():
    """Joue une partie de roulette.
    Précondition : /
    """
    nom = roulette_terminal.saisie_nom()
    reste = 100
    r = partie(reste, nom)
    print(r)
    l = roulette_terminal.saisie_continue(r,nom)
    while l == True and r>=0:
        r = partie(r, nom)
        print(r)
        l = roulette_terminal.saisie_continue(r,nom)
