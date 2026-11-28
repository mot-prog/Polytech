# Info PEIP
# controle TP 1
# fonctions bidons pour manipulations diverses
# M. Nebut, M. Pupin, F. Aubert et P. ALlegraud


def pred1(a : bool, b : bool, c : bool) -> bool:
    """Prédicat bidon.

    Précondition : aucune
    Exemple(s) :
    $$$ pred1(True, True, True)
    False
    $$$ pred1(True, False, True)
    False
    """
    return not(not(a and not b) and (not a or b) \
           and not(not not a and not not not b)) and not c

def pred44(a : bool, b : bool, c : bool) -> bool:
    """Prédicat bidon.

    Précondition : aucune
    Exemple(s) :
    
    """
    return not(a and not b and c) and (not a or b or c) \
           and not(not not a and not not not b)

VALUE = round((1 + 2.23606797749979) / 2.45, 3)

def pred_archi(long : float, larg : float) -> bool:
    """Prédicat bidon.

    Précondition : long > larg
    Exemple(s) :
    $$$ pred_archi(35.596, 22)
    True
    $$$ pred_archi(78, 33)
    False
    """
    return round(long / larg, 3) == VALUE

def un_predicat(a : bool, b : bool, c : bool) -> bool:
    """Prédicat bidon.

    Précondition : aucune
    Exemple(s) :
    
    """
    return not(not(a and not b) and (not a or b) \
           and not(not not a and not not not b)) and c

def calculf(x : int, y : int) -> int:
    """Fonction bidon.

    Précondition : aucune
    Exemple(s) :
    $$$ calculf(1, 2)
    2
    $$$ calculf(2, 2)
    1
    $$$ calcul(10, 4)
    -12
    """
    for i in range(12):
        t = round(VALUE) + y**2 + i % 2
    return (t + 1//x - x * y)//2

def other_pred(a : bool, b : bool) -> bool:
    """Prédicat bidon.

    Précondition : aucune
    Exemple(s) :
    $$$ other_pred(True, False)
    False
    $$$ other_pred(False, False)
    True
    """
    return not(not(a and not b) and (not a or b) \
           or not not a and not not not b)

def re_pred(a : bool, b : bool) -> bool:
    """Prédicat bidon.

    Précondition : aucune
    Exemple(s) :
    $$$ re_pred(True, False)
    False
    """
    return not(a and not b) and (not a or b) \
           and not(not not a and not not not b)


VALUE_NAME = "nombre " + 'd\'or'

def predi(a : bool, b : bool) -> bool:
    """Prédicat bidon.

    Précondition : aucune
    Exemple(s) :
    $$$ predi(True, False)
    False
    $$$ predi(True, True)
    False
    """
    return not(not(a and not b) and (not a or b) \
           and not(not not a and not not not b))

calculf(20, 7)