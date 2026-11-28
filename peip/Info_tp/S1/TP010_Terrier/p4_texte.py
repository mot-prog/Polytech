# Puissance 4 en mode texte
# PEIP novembre 2023


import puissance4

HAUTEUR = 6
LARGEUR = 7
NB_MAX = 4

JETONS = {0 : " ", 1 : "O", 2 : "X"}

def afficher_grille(grille: list[list[int]]) -> type[None]:
    """Affiche la grille `grille`

    Préconditions :
     - grille est non vide
     - toutes les listes de `grille` sont même longueur < 39 et ne contiennent
       que des 0, des 1 et/ou des 2.
    """
    nb_col = len(grille[0])
    lignes_sep = "+" + "-+" * nb_col
    premiere_ligne = "|" + "|".join(" " if n < 10 else str(n//10) for n in range(nb_col)) + "|"
    deuxieme_ligne = "|" + "|".join(str(n%10) for n in range(nb_col)) + "|"
    print(lignes_sep)
    print(premiere_ligne)
    print(deuxieme_ligne)
    print(lignes_sep)
    for ligne in grille:
        print("|" + "|".join(JETONS[jeton] for jeton in ligne) + "|")
        print(lignes_sep)

def saisie_colonne(grille: list[list[int]], joueur: int) -> int:
    """Renvoie une colonne valide pour y jouer un jeton dans `grille`

    Préconditions :
     - grille non vide et il existe k tq grille[k] = 0
     - joueur in {0, 1, 2}
    """
    entree = ''
    while not entree.isnumeric() or not puissance4.est_valide(grille, int(entree)):
        entree = input(f"Saisissez un indice de colonne pour {JETONS[joueur]} : ")
    return int(entree)

def jouer(largeur: int, hauteur: int, nb_max: int) -> type[None]:
    """Joue une partie de puissance 4

    Précondition : largeur > 0 et hauteur > 0 et nb_max > 0
    """
    grille = puissance4.nouvelle_grille(largeur, hauteur)
    joueur = 1
    nb_coups = 0
    gagne = False
    while nb_coups < largeur * hauteur and not gagne:
        joueur = joueur % 2 + 1
        afficher_grille(grille)
        ind_col = saisie_colonne(grille, joueur)
        ind_ligne = puissance4.poser_jeton(grille, ind_col, joueur)
        gagne = (puissance4.nombre_jetons_colonne(grille, (ind_ligne, ind_col), joueur, nb_max) >= nb_max
                 or puissance4.nombre_jetons_ligne(grille, (ind_ligne, ind_col), joueur, nb_max) >= nb_max
                 or puissance4.nombre_jetons_diag1(grille, (ind_ligne, ind_col), joueur, nb_max) >= nb_max
                 or puissance4.nombre_jetons_diag2(grille, (ind_ligne, ind_col), joueur, nb_max) >= nb_max)
    afficher_grille(grille)
    if gagne:
        print(f"Bravo ! le joueur des {JETONS[joueur]} a gagné !")
    else:
        print("Match nul !")


if __name__ == '__main__':
    # exécuté qd ce module n'est pas initialisé par un import.
    import sys
    if len(sys.argv) == 4 and all(arg.isnumeric() for arg in sys.argv[1:]):
        largeur, hauteur, nb_max = map(int, sys.argv[1:])
    else:
        largeur, hauteur, nb_max = (LARGEUR, HAUTEUR, NB_MAX)
    jouer(largeur, hauteur, nb_max)