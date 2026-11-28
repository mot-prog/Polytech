def nb_jours_avant_1m_blob(taille_i:float)->int:
    """renvoie le nombre de jours après lesquels le blob atteindra ou dépassera 1 mètre, partant de la taille initiale.

    Précondition : taille_i >0 et en mètre
    Exemple(s) :
    $$$ nb_jours_avant_1m_blob(0.5)
    1
    $$$ nb_jours_avant_1m_blob(1.5)
    0
    $$$ nb_jours_avant_1m_blob(1)
    0
    $$$ nb_jours_avant_1m_blob(0.2)
    3
    """
    n=0
    taille = taille_i
    if taille <= 0:
        n=-1
    while taille<1:
        taille*=2
        n+=1
    return n
        
#4) nombre de noyaux restants = nombre de noyaux initiale - nombre de noyaux perdu

def nb_periode_rad(pourcentage_disparu:float)->int:
    """renvoie le nombre de périodes radioactives nécessaires à la disparition des noyaux radioactifs en fonction du % de noyaux disparus initialement.

    Précondition : pourcentage_disparu s'exprime en %, donc il varie entre 0 et 100 exclu
    Exemple(s) :
    $$$ nb_periode_rad(100)
    -1
    $$$ nb_periode_rad(0)
    0
    $$$ nb_periode_rad(76)
    3
    $$$ nb_periode_rad(100)
    -1
    $$$ nb_periode_rad(90)
    4
    """
    pourcentage_i=100
    n=0
    if pourcentage_disparu<0 or pourcentage_disparu>=100:
        n = -1
    else:
        while pourcentage_i>(100-pourcentage_disparu):
            pourcentage_i=pourcentage_i/2
            n+=1
    return n

def somme_chiffre(entier:int)->int:
    """renvoie somme des chiffres de 'entier'.

    Précondition : /
    Exemple(s) :
    $$$ somme_chiffre(584)
    17
    $$$ somme_chiffre(7)
    7
    $$$ somme_chiffre(0)
    0
    """
    n=0
    limite = len(str(entier))
    i=10**len(str(entier))
    diviseur=1
    while limite>0:
        n+=entier%(i//(10**(len(str(entier))-1)))//diviseur
        i=i*10
        limite-=1
        diviseur=diviseur*10
    return n

def suite_syracuse(n:int)->list[int]:
    """renvoie une liste des nombres qui composent la suite de syracuse de 'n', jusqu'au premier 1.

    Précondition : n>=0
    Exemple(s) :
    $$$ suite_syracuse(14)
    [14, 7, 22, 11,  34, 17, 52, 26, 13, 40, 20, 10, 5, 16, 8, 4, 2, 1]
    $$$ suite_syracuse(1)
    [1]
    $$$ suite_syracuse(8)
    [8,4,2,1]
    $$$ suite_syracuse(5)
    [5,16,8,4,2,1]
    """
    nb = n
    res=[n]
    while nb>1:
        if nb%2==0:
            nb//=2
        else:
            nb=nb*3+1
        res.append(nb)
    return res