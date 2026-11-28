# Informatique TP 2
# PEIP XX
# Nom 1 / Nom 2

#1 yard vaut 91,44 cm
#1 mile vaut 1,609 km

import math

def imperial2metrique(yard : int, mile : int) -> int :
    """Renvoie la partie entière de la conversion en mètre d'une
    distance exprimée en yards et en miles.

    Précondition : yard et mile >= 0
    Exemple(s) :
    $$$ imperial2metrique(0, 0)
    0
    $$$ imperial2metrique(1, 1)
    1609
    $$$ imperial2metrique(2, 1)
    1610
    """
    yard2cm = yard * 91.44 * 0.01
    mile2km = mile * 1.609 * 1000
    return math.floor(yard2cm + mile2km)

def bonbons_par_enfant(bonbons:int, enfants:int):
    """renvoie le nombre de bonbons par enfants
    préconditions:bonbons>=0 et enfants>0
    exemple:
    >>> bonbons_par_enfant(4,2)
    2
    $$$
    """
    return(bonbons//enfant)
def partage_bonbons(bonbons:int, enfants:int)->tuple[int, int]:
    """renvoie un couple comportant le nombre de bonbons par enfants et le nombre de bonbons restant(s)
    préconditions:bonbons>=0 et enfants>0
    exemple:
    >>> partage_bonbons(4,2)
    (2, 0)
    $$$
    """
    return(bonbons//enfants, bonbons%enfants)
    bonbons, reste = partage_bonbons(bonbons, enfants)