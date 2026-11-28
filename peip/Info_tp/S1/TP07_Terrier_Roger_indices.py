#2) list(range(1,10,3)
#3) list(range(10,-1,-2)
def minimum(liste:list[int])->int:
    """renvoie le plus petit élément de liste

    Précondition : liste !=[]
    Exemple(s) :
    $$$ minimum([2,42,2023,51])
    2
    $$$ minimum([-2,-42,-2023,-51])
    -2023
    """
    plus_petit=liste[0]
    for i in range(1,len(liste)):
        if liste[i]<plus_petit:
            plus_petit=liste[i]
    return plus_petit

def regroupement(l1:list[int],l2:list[int])->list[tuple[int,int]]:
    """renvoie une liste contenant les couples formés par les éléments des liste partageant le même indice

    Précondition : /
    Exemple(s) :
    $$$ regroupement([1, 2, 3, 4], [4, 5, 6])
    [(1, 4), (2, 5), (3, 6)]

    """
    res=[]
    for i in range(len(l2)):
        res.append((l1[i],l2[i]))
    return res

def moyenne(notes:list[float], coeff:list[int])->float:
    """renvoie la moyenne des notes coefficientées par les coefficients.

    Précondition : len(notes)=len(coeff)
    Exemple(s) :
    $$$ moyenne([10.0, 10.0, 20.0], [1, 2, 3])
    15.0
    """
    res=0.0
    total_coeff= 0.0
    for n in range(len(notes)):
        res+=notes[n]*coeff[n]
        total_coeff+= coeff[n]
    return res/total_coeff

def miroir(chaine: str)->str:
    """renvoie les caractères de chaine dans l’ordre inverse.

    Précondition : /
    Exemple(s) :
    $$$ miroir("informatique")
    'euqitamrofni'
    """
    ch =''
    for c in range(len(chaine)):
        ch+=chaine[len(chaine)-1-c]
    return ch

def jointure(chaines_a_joindre:list[str],separateur:str)->str:
    """intercale separateur entre chaque élément de chaines_a_joindre.

    Précondition : /
    Exemple(s) :
    $$$ jointure(["25", "10", "2023"], '/')
    '25/10/2023'
    """
    ch=''
    for c in range(len(chaines_a_joindre)):
        ch+=chaines_a_joindre[c]+separateur
    return ch[0:len(ch)-1]
    
def argminima(liste:list[int])->list[int]:
    """renvoie la liste des indices d’occurrences du plus petit élément de liste.

    Précondition : l!=[]
    Exemple(s) :
    $$$ argminima([2, 1, 3, 1])
    [1, 3]

    """
    res=[]
    for i in range(len(liste)):
        if minimum(liste)==liste[i]:
            res.append(i)
    return res

def suffixes(ch:str)->list[str]:
    """ renvoie la liste de tous les suffixes de ch.

    Précondition : /
    Exemple(s) :
    $$$ suffixes('fin')
    ['', 'n', 'in', 'fin']

    """
    res=['']
    c=''
    for i in range(len(ch)):
        c+=ch[len(ch)-1-i]
        res.append(miroir(c))
    return res

def decoupage(chaine_a_decouper : str , separateur : str) -> list[str]:
    """Renvoie la liste des mots de `chaine_a_decouper` séparés
    au niveau du caractère `separateur`.
    Précondition : len(separateur) == 1
    Exemples :
    $$$ decoupage("25/10/2023", '/')
    ['25', '10', '2023']
    """
    res = []
    mot = ""
    for caractere in chaine_a_decouper:
        if caractere == separateur:
            res.append(mot)
            mot = ""
        else:
            mot = mot + caractere
    res.append(mot)
    return res

def zorglangue(texte:str)->str:
    """renvoie la traduction de texte en zorglangue

    Précondition : /
    Exemple(s) :
    $$$ zorglangue("dose maximale")
    'esod elamixam'

    """
    res=''
    v=decoupage(texte,' ')
    for i in range (len(v)):
        res+=miroir(v[i])+' '
    return res[0:len(texte)]

def indices_majuscules(ch:str)->list[int]:
    """renvoie la liste des indices des majuscules de cette chaîne.

    Précondition : ch doit avoir au moins 1 caractère
    Exemple(s) :
    $$$ indices_majuscules('Vive Zorglub')
    [0,5]
    """
    res=[]
    for i in range(len(ch)):
        if ch[i].isupper()==True:
            res.append(i)
    return res

def en_minuscules(ch:str)->str:
    """renvoie une chaîne dans laquelle tous les caractères en majuscule de la chaîne originale ont été remplacés par des minuscules.

    Précondition : ch doit avoir au moins 1 caractère
    Exemple(s) :
    $$$ en_minuscules("Il est KO !")
    'il est ko !'
    """
    c=''
    for i in range(len(ch)):
        if i in indices_majuscules(ch):
            c+=ch[i].lower()
        else:
            c+=ch[i]
    return c

def changement_casse(texte:str, liste_indices:list[int])->str:
    """renvoie une chaîne contenant les caractères de texte mais dont les minuscules d’indice d’éléments de la liste liste_indices ont été remplacées par des majuscules.

    Précondition : texte doit avoir au moins 1 caractère et liste_indice au moins 1 indice
    Exemple(s) :
    $$$ changement_casse("On est les plus forts !", [1, 3, 5, 8, 12, 16])
    'ON EsT lEs pLus Forts !'

    """
    res=''
    for i in range(len(texte)):
        if i in liste_indices:
            res+=texte[i].upper()
        else:
            res+=texte[i]
    return res

def decoupage_mots(phrase:str)->list[str]:
    """renvoie la liste des mots et autres caractères constituant cette phrase.

    Précondition : phrase à au moins un caractère
    Exemple(s) :
    $$$ decoupage_mots("Salut ! Comment vas-tu ?")
    ['Salut', ' ', '!', ' ', 'Comment', ' ', 'vas', '-', 'tu', ' ', '?']

    """
    res=[]
    mot=''
    autre_c=''
    for c in phrase:
        if c.isupper()==False and c.islower()==False:
            autre_c+=c
            if mot == '':
                res.append(autre_c)
            else:
                res.append(mot)
                res.append(autre_c)
            mot=''
            autre_c=''
        else:
            mot+=c
    return res

def zorglangue2(texte:str)->str:
    """renvoie une traduction de texte en zorlangue.

    Précondition : texte à au moins un caractère 
    Exemple(s) :
    $$$ zorglangue2("Salut ! Comment vas-tu ?")
    'Tulas ! Tnemmoc sav-ut ?'
    """
    ch=''
    text = en_minuscules(texte)
    for mot in decoupage_mots(text):
        ch+=miroir(mot)
    return changement_casse(ch, indices_majuscules(texte))
    