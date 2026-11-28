def nom_jour(n:int)->str:
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : 
    Exemple(s) :
    $$$ 

    """
    return["lundi",'mardi', ][n]

def produit_scalaire(v1:list[int], v2:list[int])->int:
    """renvoie le produit scalaire de v1 et v2

    Précondition : len(v1) = len(v2)
    Exemple(s) :
    $$$ produit_scalaire([2,5,6], [3,8,12])
    118
    """
    somme = 0
    for i in range(len(v1)):
        somme+=v1[i]*v2[i]
    return somme

def reconstruction(chaine:str, multiplicites:list[int])->str:
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : len(chaine)==len(multiplicite)
    Exemple(s) :
    $$$ reconstruction("aba", [1, 2, 1])
    'abba'
    """
    res=''
    for i in range(len(chaine)):
        res+= chaine[i]*multiplicites[i]
    return res

def maxi(liste:list[int])->int:
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : liste!=[]
    Exemple(s) :
    $$$ maxi([2, 42, 2023, 51])
    2023

    """
    plus_gr=liste[0]
    for i in range(1, len(liste)):
        if liste[i]>plus_gr:
            plus_gr=liste[i]
    return plus_gr

def listes_indice_pairs(l:list[int])->list[int]:
    """renfvoie une liste des indices pairs de l

    Précondition : 
    Exemple(s) :
    $$$ listes_indice_pairs([1,2,3,4,5,6,7,8,9])
    [1, 3, 5, 7]

    """
    l1= []
    for i in range(len(l)):
        if l[i]%2==0:
            l1.append(i)
    return l1
        
def nombre_motifs(motif:str,chaine:str)->int:
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : 
    Exemple(s) :
    $$$ nombre_motifs('aba', 'abbbaabbbababa')
    2
    """
    nb=0
    for i in range(len(chaine)-len(motif)+1):
        if chaine[i:i+len(motif)]==motif:
            nb+=1
    return nb
    
def produit_matrice_vecteur(matrice:list[list[int]],vecteur:list[int])->list[int]:
    """renvoie le produit de la matrice 'matrice' et du vecteur 'vecteur'.

    Précondition : longueure listes dans matrice = longueure liste dans vecteur
    Exemple(s) :
    $$$ produit_matrice_vecteur([[1,2,3][4,5,6]],[7,8,9])
    [7*1+8*3+9*3, 4*7+5*8+6+*9]

    """
    res=[]
    for ligne in matrice:
        res.append(produit_scalaire(ligne, vecteur))
    return res
    
    res = []
    for i in range(len(matrice)):
        somme=0
        for j in range(len(matrice[i])):
            somme = matrice[i][j]*vecteur[j]
        res.append(somme)
    return res
    
    