def est_perime(jour_peremption:int,mois_peremption:int,annee_peremption:int,jour_reference:int,mois_reference:int,annee_reference:int)->bool:
    """renvoie vrai si et seulement si la date de référence est strictement postérieure à la date de péremption.

    Précondition : /
    Exemple(s) :
    $$$ est_perime(4,2,2001,5,3,2000)
    False
    $$$ est_perime(4,2,2021,5,3,2022)
    True
    """
    if annee_reference>annee_peremption: 
        res = True
    elif annee_reference==annee_peremption:
        if moi_reference>mois_peremption:
            res = True
        elif moi_reference==mois_peremption:
            if jour_reference>jour_peremption:
                res == True
    else:
        res=False
    return res

def produit(liste:list[int])->int:
    """ renvoie le produit des éléments de 'liste'

    Précondition : /
    Exemple(s) :
    $$$ produit([1,2])
    2
    $$$ produit([4,8,2])
    64
    """
    prod=1
    if liste == []:
        prod =0
    else:
        for e in liste:
            prod = prod*e  
    return prod

def somme_chiffres(chaine:str)->int:
    """renvoie la somme des chiffres de 'chaine'

    Précondition : /
    Exemple(s) :
    $$$ somme_chiffres("R2D2")
    4
    $$$ somme_chiffres("4s5az")
    9
    """
    somme=0
    for c in chaine:
        if c.isnumeric():
            somme+=int(c)
    return somme
