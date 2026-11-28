def valeur_absolue(x:float)->float:
    """renvoie la valeur absolue du nombre choisi

    Précondition : /
    Exemple(s) :
    $$$ valeur_absolue(4)
    4
    $$$ valeur_absolue(-3)
    3
    """
    if x>=0:
        return x
    else:
        return -x
    
def signe ( x:float)-> int:
    """renvoie -1 si x negatif, 1 si x supérieur à 0 et 0 si x=0

    Précondition : /
    Exemple(s) :
    $$$ signe (1)
    1
    $$$ signe (-6)
    -1
    """
    if x<0:
        return -1
    elif x==0:
        return 0
    else:
        return 1

def mention(note:float)-> str:
    """revoie une chaine de caractères qui dépend de la note

    Précondition : 0<=note<=20
    Exemple(s) :
    $$$ mention(20)
    'TB'
    mention(12)
    'AB'
    """
    rep= ()
    if note<10:
        rep="AJ"
    elif note<12:
        rep="P"
    elif note <14:
        rep="AB"
    elif note< 16:
        rep="B"
    else:
        rep="TB"
    return rep
    
def max3(x:int,y:int,z:int)->int:
    """renvoie le plus grand entre x,y et z

    Précondition : x,y,z entiers
    Exemple(s) :
    $$$ max3(4,5,8)
    8
    $$$ max3(45,75,0)
    75
    $$$ max3(0,0,0)
    0
    """
    rep = ()
    if x>y and x>z:
        rep=x
    elif y>x and y>z:
        rep=y
    elif z>x and z>y:
        rep=z
    elif y==z and y>x:
        return y
    else:
        rep=x
    
    return rep

def min3(x:int,y:int,z:int)->int:
    """renvoie le plus petit entre x,y et z

    Précondition : x,y,z entiers
    Exemple(s) :
    $$$ min3(4,5,6)
    4
    $$$ min3(0,0,6)
    0
    $$$ min3(4,4,4)
    4
    """
    rep = ()
    if x<y and x<z:
        rep=x
    elif y<x and y<z:
        rep=y
    elif z<x and z<y:
        rep=z
    elif y==z and y<x:
        rep=y
    else:
        rep=x
    return rep

def mediane3(x:int,y:int,z:int)->int:
    """renvoie le médian de x,y et z (celui au milieu)

    Précondition : x,y,z entiers
    Exemple(s) :
    $$$ mediane3(4,5,6)
    5
    $$$ mediane3(5,8,12)
    8
    $$$ mediane3(0,0,12)
    0
    """
    rep = ()
    if x<y and x>z or x>y and x<z:
        rep=x
    elif y<x and y>z or y>x and y<z:
        rep=y
    elif z<x and z>y or z>x and z<y:
        rep=z
    elif y==z and y<x or y==z and y>x:
        return y
    else:
        rep=x
    return rep

def tri3(x:int,y:int,z:int)->tuple:
    """renvoie un tuple constitué de x,y,z dans l'ordre croissant

    Précondition : x,y,z entiers
    Exemple(s) :
    $$$ tri3(4,12,32)
    (4,12,32)
    $$$ tri3(0,10,5)
    (0,5,10)
    """
    return min3(x,y,z),mediane3(x,y,z),max3(x,y,z)


    