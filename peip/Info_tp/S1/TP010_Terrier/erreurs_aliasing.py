# L1MIS1 Prog - semaine 10
# PEIP - semaine 10
# TP de manipulations
# nov 2023

def carre_1_au_centre() -> list[list[int]]:
    """Renvoie un tableau 3*3 contenant des 0 sauf un
    1 au centre.

    Précondition : / 
    Exemple(s) :
    $$$ carre_1_au_centre()
    [[0, 0 ,0], [0, 1, 0], [0, 0, 0]]
    """
    ligne = [0, 0, 0]
    g = []
    for i in range(3):
        g.append(ligne.copy())
    g[1][1]=1
    return g
from copy import deepcopy
def affecte(g:list[list[int]], i:int, j:int, valeur:int) -> list[list[int]]:
    """Renvoie une grille qui contient les mêmes valeurs que g
    sauf valeur en (i, j). g n'est pas modifiée.

    Précondition : i et j sont des indices de grille, g est une liste de lignes
    
    Exemple(s) :
    $$$ g = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
    $$$ affecte(g, 1, 1, 10)
    [[1, 2, 3], [4, 10, 6], [7, 8, 9]]
    $$$ g
    [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
    """
    g2 = deepcopy(g)
    g2[i][j] = valeur
    return g2
