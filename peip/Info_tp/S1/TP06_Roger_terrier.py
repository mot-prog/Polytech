def produit(l:list[int])->int:
    """renvoie le nombre d’entiers pairs dans la liste d’entiers passée en paramètre.

    Précondition : La liste doit contenir au moins un entier
    Exemple(s) :
    $$$ produit([1,2,3,4,5])
    120
    $$$ produit([])
    1
    """
    res = 1
    for nb in l:
        res = res*nb
    return res
        
def nombre_pairs(l:list[int])->int:
    """renvoie le nombre d’entiers pairs dans la liste d’entiers passée en paramètre.

    Précondition : /
    Exemple(s) :
    $$$ nombre_pairs([0,1,2,3,9])
    2
    $$$ nombre_pairs([])
    0
    """
    v = 0
    for nb in l:
        if nb%2==0:
            v += 1
        else:
            v = v
    return v
            
def est_chiffre(c:str)->bool:
    """renvoie True si et seulement si ce caractère est un chiffre.

    Précondition : /
    Exemple(s) :
    $$$ est_chiffre('b')
    False
    $$$ est_chiffre('3')
    True
    """
    if c.isdigit()==True and int(c)<10:
        res=True
    else:
        res=False
    return res
def nombre_chiffre(c:str)->int:
    """renvoie le nombre de chiffres dans la chaîne passée en paramètre.

    Précondition : /
    Exemple(s) :
    $$$ nombre_chiffre('bonjour')
    7
    $$$ nombre_chiffre('')
    0
    """
    return len(c)
        
def double(l:list[int])->list[int]:
    """renvoie une liste contenant le double de chacun des éléments de la liste d’entiers passée en paramètre.

    Précondition : /
    Exemple(s) :
    $$$ double([0,2,4,6])
    [0,4,8,12]
    double([])
    []
    """
    v = []
    if l ==[]:
        v = v
    else:
        for nb in l:
            v.append(nb*2)
    return v

def censure_chiffres(c:str)->str:
    """renvoie une chaîne identique à la chaîne passée en paramètre, mais avec les chiffres remplacés par *.

    Précondition : /
    Exemple(s) :
    $$$ censure_chiffres("Mon numéro de carte bleue est le 5133 7931 8421 3924.")
    'Mon numéro de carte bleue est le **** **** **** ****.'
    $$$ censure_chiffres("")
    ''
    """
    res=""
    for ch in c:
        if est_chiffre(ch)==True:
            res += '*'
        else:
            res+= ch
    return res

def positifs_et_pairs(l:list[int])->list[int]:
    """renvoie la liste des éléments positifs et pairs de la liste passé en paramètre.

    Précondition :/ 
    Exemple(s) :
    $$$ positifs_et_pairs([0,2,5,6,9,7])
    [0,2,6]
    $$$ positifs_et_pairs([])
    []
    """
    res = []
    for nb in l:
        if nb%2==0 and nb>=0:
            res.append(nb)
    return res

def suppression_caractere(c:str, a_supprimer:str)->str:
    """renvoie une chaîne identique à chaine, mais dans laquelle il n’y a aucune occurence de a_supprimer.
    Précondition : /
    Exemple(s) :
    $$$ suppression_caractere("bonjour", "abc")
    'onjour'
    $$$ suppression_caractere('','')
    ''
    """
    res=''
    for caract in c:
        if caract in a_supprimer:
            res= res
        else:
            res += caract
    return res

def concatenation(l:list[list[int]])->list[int]:
    """renvoie la concaténation des listes de la liste de listes passées en paramètre

    Précondition : /
    Exemple(s) :
    $$$ concatenation([[1,2,3],[],[1],[458536,78]])
    [1,2,3,1,458536,78]
    $$$ concatenation([[]])
    []
    """
    res=[]
    for nb in l:
        for nb2 in nb:
            res.append(nb2)
    return res
        
def somme_cumulee(l:list[int])->list[int]:
    """renvoie la liste des sommes cumulées de la liste passée en paramètre.

    Précondition : 
    Exemple(s) :
    $$$ somme_cumulee([1, 5, 10])
    [1,6,16]
    $$$ somme_cumulee([])
    []
    """
    somme=0
    res = []
    for nb in l:
        res.append(nb+somme)
        somme +=nb
    return res

def prefixe(c:str)->list[str]:
    """renvoie la liste des préfixes de la chaîne passée en paramètre.

    Précondition : /
    Exemple(s) :
    $$$ prefixe('bonjour')
    ['', 'b', 'bo', 'bon', 'bonj', 'bonjo', 'bonjou', 'bonjour']
    $$$ prefixe("")
    ['']
    """
    res=['']
    ch=''
    for x in c:
        ch+=x
        res.append(ch)
    return res

def decoupe_chaine(c:str, separateur:str)->list[str]:
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : /
    Exemple(s) :
    $$$ decoupe_chaine("19/12/2003", '/')
    ['19','12','2003']
    $$$ decoupe_chaine('', '')
    ['']
    """
    res = []
    ch=''
    for x in c:
        if x != separateur:
            ch+=x
        else:
            res.append(ch)
            ch = ''
    res.append(ch)
    return res
                
def description(chaine:str)->list[tuple]:
    """renvoie une liste de couples correspondant aux caractères
    de chaine et aux nombres d’occurences consécutives de ces caractères.

    Précondition : /
    Exemple(s) :
    $$$ description("abbbbbccca")
    [('a', 1),('b', 5),('c', 3),('a',1)]
    $$$ description('')
    [('',1)]
    """
    res = []
    t=()
    v=0
    if chaine == '':
        res = [('',1)]
    else:
        lettre = chaine[0]
        for c in chaine:
            if lettre==c:
                v+=1
            else:
                t=(lettre, v)
                res.append(t)
                lettre = c
                v = 1
    t=(lettre, v)
    res.append(t)
    return res

def reconstitution(l:list[tuple])->str:
    """fait la réciproque de description(chaine).

    Précondition :/ 
    Exemple(s) :
    $$$ reconstitution([('m', 1), ('b', 5), ('c', 5)])
    'mbbbbbccccc'
    $$$ reconstitution([()])
    ''
    $$$ reconstitution([('a', 1), ('p', 2), ('e', 1), ('l', 1), ('e', 1), ('r', 1)])
    'appeler'
    """
    ch=''
    for tupl in l:
        for c in tupl:
            if type(c) == str:
                prend_v = c
                ch+=c
            else:
                ch += prend_v*(c-1)
    return ch
    
