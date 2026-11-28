#je n'ai pas réussi à installer l1 test, donc il se peut que des
#exemples soient faux et que je ne soit pas au courant
#(nottament ceux qui traitent de l'aléatoire)
def est_bissextile(annee : int) -> bool:
    """Renvoie True ssi l'année `annee` est bissextile.
    Précondition : annee >= 1582 entier
    $$$ est_bissextile(2023)
    False
    $$$ est_bissextile(2024)
    True
    $$$ est_bissextile(1900)
    False
    $$$ est_bissextile(2000)
    True
    """
    return (annee % 4 == 0 and annee % 100 != 0
         or annee % 400 == 0)

def est_moi_valide(m:int)->bool:
    """indique si le moi m choisi est correct
    Précondition : 1<=m<=12 entier
    $$$ est_moi_valide(12)
    True
    $$$ est_moi_valide(-1)
    False
    """
    if 1<=m<=12 :
        m = True
    else:
        m = False
    return m

def nombre_jours(m:int,a:int)->int:
    """Renvoie le nombre de jours danx le moi m en fonction de l'année a.
    Précondition : 1<=m<=12 et a>=1582 entiers
    $$$ nombre_jours(12,2023)
    31
    $$$ nombre_jours(2,2023)
    28
    $$$ nombre_jours(2,2024)
    29
    """
    if est_moi_valide(m)==True and a>=1582:
        if m==1 or m==3 or m==0 or m==5 or m==7 or m==8 or m==10 or m==12:
            j = 31
        elif m==2 and est_bissextile(a):
            j = 29
        
        elif m==2 :
            j = 28
        else:
            j = 30
    else:
        j = 0
    return j

def est_jour_valide(j:int,m:int,a:int)->bool:
    """indique si le jour j séléctionné est valide en fonction du moi m est de l'année a
    Précondition : 1<=m<=12 et a>=1582 entiers
    $$$ est_jour_valide(12,12,2023)
    True
    $$$ est_jour_valide(30,12,2023)
    False
    $$$ est_jour_valide(29,2,2023)
    False
    $$$ est_jour_valide(29,2,2024)
    True
    """
    return (1<=j and j<=nombre_jours(m,a)) 

def est_date_valide(j:int,m:int,a:int)->bool:
    """Renvoie le nombre de jours danx le moi m en fonction de l'année a.
    Précondition : 1<=m<=12 et a>=1582 entiers
    $$$ est_date_valide(12,12,2023)
    True
    $$$ est_date_valide(30,12,2023)
    False
    $$$ est_date_valide(29,2,2023)
    False
    $$$ est_date_valide(29,2,2024)
    True
    """
    if a>1582:
        d = (est_jour_valide(j,m,a) and est_moi_valide(m))
    elif a == 1582 and m>=10 and j>=15:
        d = (est_jour_valide(j,m,a) and est_moi_valide(m))
    else:
        d = False
    return d

def nom_jour(n:int)->str:
    """renvoie une chaîne correspondant au nom de ce jour dans la semaine.
    Précondition : 0<=n<=6 entier
    $$$ nom_jour(0)
    'dimanche'
    $$$ nom_jour(2)
    'mardi'
    """
    if 0<=n<=6:
        if n == 0:
            j = 'dimanche'
        elif n == 1:
            j = 'lundi'
        elif n == 2:
            j = 'mardi'
        elif n == 3:
            j = 'mercredi'
        elif n == 4:
            j = 'jeudi'
        elif n == 5:
            j = 'vendredi'
        else:
            j = 'samedi'
    else:
        j = 'séléctioner bon numéro de jour'
    return j
#problème avec la formule, retourne toujours l'entier 4.
from math import *
def num_jour1(j:int,m:int,a:int)->int:
    """renvoie un entier correspondant au numéro du jour dans la semaine.
    Précondition : /
    $$$ num_jour1(4,10,2023)
    3
    $$$ num_jour1(5,10,2023)
    4
    """
    c = ((14-m)/12)//1
    a1 = a-c
    m1 = m+12*c-2
    if est_date_valide(j,m,a)==True:
        n = int(log(j+a1+(a1/4)//1-(a1/100)//1+(a1/400)//1+(31*m1/12)//1,7))
    else:
        n = -1
    return n

def num_jour2(j:int,m:int,a:int)->str:
    """renvoie une chaîne contenant le nom du jour.
    Précondition : /
    $$$ num_jour2(4,10,2023)
    'mercredi'
    $$$ num_jour2(5,10,2023)
    'jeudi'
    """    
    return (nom_jour(num_jour1(j,m,a)))

num_jour1(9,10,2023)