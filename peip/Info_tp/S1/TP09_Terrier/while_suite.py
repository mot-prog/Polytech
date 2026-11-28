def contient_positif(liste:list[int])->bool:
    """renvoie True ssi la liste paramètre contient au moins un élément strictement supérieur à 0.

    Précondition : /
    Exemple(s) :
    $$$ contient_positif([-111,-4,-5,-6])
    False
    $$$ contient_positif([-111,-4,5,-6])
    True
    $$$ contient_positif([])
    False
    """
    i=0
    while i<len(liste)and liste[i]<0:
        i+=1
    return i<len(liste)

def indice_positif(l:list[int])->int:
    """renvoie l’indice du premier élément positif ou la longueur de la liste si aucun élément n’est positif.

    Précondition : l !=[] 
    Exemple(s) :
    $$$ indice_positif([1,-4,5,-5,-7])
    0
    $$$ indice_positif([-4,-4,5,-5,-7])
    2
    $$$ indice_positif([-1,-4,-5,-5,7])
    4
    $$$ indice_positif([])
    0
    $$$ indice_positif([-1,-4,-5,-5,-7])
    5
    """
    i=0
    while i<len(l) and l[i]<0:
        i+=1
    return i

def toutes_longueur_impaires(l:list[str])->bool:
    """renvoie True ssi les longueurs de toutes les chaînes sont impaires.

    Précondition :/ 
    Exemple(s) :
    $$$ toutes_longueur_impaires(['impaire'])
    True
    $$$ toutes_longueur_impaires(['a1b','cd','e2f'])
    False
    $$$ toutes_longueur_impaires([])
    False
    """
    i=0
    while i<len(l) and len(l[i])%2==1:
        i+=1
    return i==len(l) and len(l)!=0

def contient_nb_occurrences(chaine:str,cara:str,nb:int)->bool:
    """renvoie True ssi chaine contient au moins 'nb' occurrences de 'c'.

    Précondition : 
    Exemple(s) :
    $$$ contient_nb_occurrences('aaaaffdd','c',4)
    False
    $$$ contient_nb_occurrences('aaaaffdd','a',4)
    True
    $$$ contient_nb_occurrences('','c',1)
    False
    """
    i=0
    compteur=0
    while i<len(chaine) and compteur<nb:
        if cara==chaine[i]:
            compteur+=1
        i+=1
    return compteur>=nb

def est_palindrome(chaine:str)->bool:
    """ renvoie True ssi la chaîne paramètre est un palindrome.

    Précondition : /
    Exemple(s) :
    $$$ est_palindrome('elle')
    True
    $$$ est_palindrome('kayak')
    True
    $$$ est_palindrome('e')
    True
    $$$ est_palindrome('')
    True
    $$$ est_palindrome('elles')
    False
    """
    i=0
    while i<len(chaine) and chaine[i]==chaine[len(chaine)-1-i]:
        i+=1
    return i==len(chaine)

def est_croissante(qqn:list[int])->bool:
    """renvoie True ssi la liste contient des éléments en ordre croissant.

    Précondition :liste non vide
    Exemple(s) :
    $$$ est_croissante([1,4,3])
    False
    $$$ est_croissante([1,3,3])
    True
    $$$ est_croissante([1])
    True
    """
    i=1
    while i<len(qqn) and qqn[i-1]<=qqn[i]:
        i+=1
    return i==len(qqn)

    
def produit_vaut_n(lentiers:list[int],n:int)->bool:
    """renvoie True ssi le produit des éléments des entiers de 'lentiers' vaut 'n'.

    Précondition : les entiers dans 'lentiers' sont >1
    Exemple(s) :
    $$$ produit_vaut_n([2,2,3],12)
    True
    $$$ produit_vaut_n([2,2,4],6)
    False
    $$$ produit_vaut_n([4,2,3],6)
    False
    $$$ produit_vaut_n([],6)
    False
    """
    i=1
    if lentiers!=[]:
        c=lentiers[0]
    else :
        c = -1
    while i<len(lentiers) and c<=n:
        c = c*lentiers[i]
        i+=1
    return c==n

def apparait(mot:str,texte:str)->bool:
    """renvoie True ssi 'mot' apparaît dans 'texte' pourvu qu’on supprime des caractères.

    Précondition : mot et texte non vide
    Exemple(s) :
    $$$ apparait('chat','cheminant')
    True
    $$$ apparait('chat','chemin')
    False
    """
    i=0
    res=""
    while i<len(texte) and res!=mot:
        if texte[i] in mot:
            res+=texte[i]
        i+=1
    return res==mot

def est_ADN(ch:str)->bool:
    """renvoie True ssi cette 'ch' contient uniquement les lettres A, C, G et T.

    Précondition : 'ch' non vide
    Exemple(s) :
    $$$ est_ADN('abc')
    False
    $$$ est_ADN('ACGGTAGCTAGTTTCGACTGGAGGGGTA')
    True
    """
    L=['A','C','G','T']
    i=0
    while i<len(ch) and ch[i]in L:
        i+=1
    return i==len(ch)
from random import randint
def genere_ADN(taille:int)->str:
    """renvoie une séquence ADN générée aléatoirement de longueur 'taille'.

    Précondition : /
    """
    res=""
    i=0
    while i<=taille:
        a = randint(0,3)
        if a==0:
            res+='A'
        elif a==1:
            res+='C'
        elif a==2:
            res+='G'
        else:
            res+='T'
        i+=1
    return res

def genere_ADN_sans_repetition(taille:int)->str:
    """renvoie une séquence ADN générée aléatoirement de longueur 'taille' telle que cette séquence ne contient aucun couple d’occurrences consécutives d’une base.

    Précondition : /
    """
    i=1
    res=" "
    while i<=taille:
        a=randint(0,3)
        if a==0:
            v='A'
        elif a==1:
            v='C'
        elif a==2:
            v='G'
        else:
            v='T'
        if res[i-1]!=v:
            res+=v
            i+=1
    return res[1:]

def sequence_complementaire_inversee(ADN:str)->str:
    """construit la séquence ADN complémentaire et inversée de 'ADN'.

    Précondition : /
    Exemple(s) :
    $$$ sequence_complementaire_inversee('GTACA')
    'TGTAC'
    $$$ sequence_complementaire_inversee('GTCA')
    'TGAC'
    """
    comp=""
    i=0
    if len(ADN)%2==0:
        while i<(len(ADN)):
            comp+=ADN[i+1]
            comp+=ADN[i]
            i+=2
    else:
        while i<len(ADN)//2:
            comp+=ADN[i+1]
            comp+=ADN[i]   
            i+=2
        if i == len(ADN)//2:
            if ADN[i]=='A':
                comp+='T'
            elif ADN[i]=='T':
                comp+='A'
            elif ADN[i]=='G':
                comp+='C'
            else:
                comp+='G'
        i+=1
        while i<(len(ADN)):
            comp+=ADN[i+1]
            comp+=ADN[i]
            i+=2
    return comp

def sont_sequences_complementaires_inversees(ADN1:str,ADN2:str)->bool:
    """renvoie True ssi 'ADN1' est la séquence complémentaire inversée de 'ADN2' ou vice-versa.

    Précondition : /
    Exemple(s) :
    $$$ sont_sequences_complementaires_inversees('GTACA','TGTAC')
    True
    $$$ sont_sequences_complementaires_inversees('GTACA','TGAC')
    False
    """
    return sequence_complementaire_inversee(ADN1)==ADN2

def contient_bases_complementaires_contigues(ADN:str)->bool:
    """renvoie True ssi 'ADN' contient au moins une paire de bases (base, base complémentaire) contigues.

    Précondition : len(ADN)>=2
    Exemple(s) :
    $$$ contient_bases_complementaires_contigues('AT')
    True
    $$$ contient_bases_complementaires_contigues('AGGA')
    True
    $$$ contient_bases_complementaires_contigues('AGA')
    False
    """
    i=0
    res=False
    while i<len(ADN) and res==False:
        if ADN[i]=='A' and 'T' in ADN:
            res=True
        elif ADN[i]=='T' and 'A' in ADN:
            res=True
        elif ADN[i]=='G' and 'C' in ADN:
            res=True
        elif ADN[i]=='C' and 'G' in ADN:
            res=True
        elif len(ADN)%2==0 and ((ADN[i+1]+ADN[i]) in ADN):
            res=True
        else:
            res=False
        i+=1
    return res