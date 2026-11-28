#Split:
#2) la méthode split permet de couper un chaine(ici) au
#niveau du paramètre rentré dans le split. Cela peut etre un mot,
#un caractère. Si il n'y a pas de paramètres rentrés cela coupe automatiquement
#la chaine au niveau des espaces.
#3) non cela ne la modifie pas, ce qui est très pratique. 

#join:
#2)join permet de joindre une liste de chaine avec le paramètre rentré
#en paramètre. Sur une chaine cela met le paramètre entre chacuns de ses caractères.
#3) cela ne modifie pas la liste.
#4)
def join(c:str,l:list[str])->str:
    """renvoie une chaîne de caractères construite en concaténant toutes
    les chaînes de l en intercalant c.

    Précondition : /
    Exemple(s) :
    $$$ join('.', ['raymond', 'calbuth', 'ronchin', 'fr'])
    'raymond.calbuth.ronchin.fr'

    """
    chaine=""
    for cara in l:
        chaine+=cara+c
    return chaine[:len(chaine)-1]
#sort:
# ce la renvoie une erreur, on ne peut pas trier des entier avec des caractères.
def sort(s: str) -> str:
    """
    Renvoie une chaîne de caractères contenant les caractères de `s` triés dans l'ordre croissant
    Précondition: /
    Exemples:
    $$$ sort('timoleon')
    'eilmnoot'
    """
    mot=''
    l=list(s)
    l.sort()
    for c in l:
        mot+=c
    return mot
 
def sont_anagrammes1(ch1:str, ch2:str)->bool:
    """ renvoie True si ces deux chaînes sont anagrammatiques, et False dans le cas contraire.

    Précondition : /
    Exemple(s) :
    $$$ sont_anagrammes1('orange', 'organe')
    True
    $$$ sont_anagrammes1('orange','Organe')
    True

    """
    if len(ch1)==len(ch2):
        for c in range(len(ch1)):
            if sort(ch1)[c]==sort(ch2)[c]:
                res=True
            else:
                res=False
    else:
        res=False
    return res

def sont_anagrammes2(ch1:str, ch2:str)->bool:
    """ renvoie True si ces deux chaînes sont anagrammatiques, et False dans le cas contraire.

    Précondition : 
    Exemple(s) :
    $$$ sont_anagrammes2('orange', 'organe')
    True
    $$$ sont_anagrammes2('orange','Organe')
    True

    """
    if len(ch1)==len(ch2):
        d1 = dict()
        d2 = dict()
        v=0
        for j in range(len(ch1)):
            for i in range(len(ch1)):
                if ch1[j]==ch1[i]:
                    v+=1
            d1[ch1[j]]=v
            v=0
        v=0
        for k in range(len(ch2)):
            for s in range(len(ch2)):
                if ch2[k]==ch2[s]:
                    v+=1
            d2[ch2[k]]=v
            v=0 
        clé1 = list(d1.keys())
        val1=list(d1.values())
        clé2 = list(d2.keys())
        val2=list(d2.values())
        for e in range(len(d1)):
            if clé1[e] in clé2[e] and val1[e]==val2[e]:
                res = True
            else:
                res=False         
    else:
        res= False
    return res

def sont_anagrammes3(ch1:str, ch2:str)->bool:
    """ renvoie True si ces deux chaînes sont anagrammatiques, et False dans le cas contraire.

    Précondition : 
    Exemple(s) :
    $$$ sont_anagrammes3('orange', 'organe')
    True
    $$$ sont_anagrammes3('orange','Organe')
    True

    """
    if len(ch1)==len(ch2):
        a=0
        b=0
        res=True
        j=0
        while j<len(ch1) and res==True:
            for i in range(len(ch1)):
                if ch1[j]==ch1[i]:
                    a+=1
                if ch2[j]==ch2[i]:
                    b+=1
            if a==b and (ch1[j].lower() in ch2.lower()) :
                res=True
            else:
                res=False
            j+=1
    else:
        res=False
    return res
EQUIV_NON_ACCENTUE={'à':'a',
                    'â':'a',
                    'ä':'a',
                    'ç':'c',
                    'è':'e',
                    'é':'e',
                    'ê':'e',
                    'ï':'i',
                    'î':'i',
                    'ô':'o',
                    'ö':'o',
                    'ù':'u',
                    'û':'u',
                    'ü':'u',
                    'ÿ':'y'}
def bas_casse_sans_accent(ch:str)->str:
    """remplace un mot par son équivalent sans accents ni majuscules.

    Précondition : /
    Exemple(s) :
    $$$ bas_casse_sans_accent('Orangé')
    'orange'
    """
    new=""
    for c in ch:
        if c.lower() in list(EQUIV_NON_ACCENTUE.keys()):
            new+= EQUIV_NON_ACCENTUE[c.lower()]
        else:
            new+=c.lower()
    return new

def sont_anagrammes4(ch1:str, ch2:str)->bool:
    """ renvoie True si ces deux chaînes sont anagrammatiques, et False dans le cas contraire.

    Précondition : 
    Exemple(s) :
    $$$ sont_anagrammes4('orange', 'organe')
    True
    $$$ sont_anagrammes4('orange','Organe')
    True
    $$$ sont_anagrammes4('Orangé', 'organE')
    True
    """
    if len(ch1)==len(ch2):
        ch11=bas_casse_sans_accent(ch1)
        ch22=bas_casse_sans_accent(ch2)
        a=0
        b=0
        res=True
        j=0
        while j<len(ch11) and res==True:
            for i in range(len(ch11)):
                if ch11[j]==ch11[i]:
                    a+=1
                if ch22[j]==ch22[i]:
                    b+=1
            if a==b and (ch11[j] in ch22) :
                res=True
            else:
                res=False
            j+=1
    else:
        res=False
    return res                

from lexique import LEXIQUE
#Ce lexique comporte 139 719 mots
def a_des_doublons():   
    t=""
    res=0
    for c in LEXIQUE:
        if c in t:
            res+=1
        t+=c
        return res
#cela renvoie 0 donc pas de doublons
    
def anagrammes(mot: str) -> list[str]:
    """
    Renvoie la liste des mots figurant dans le LEXIQUE qui sont des anagrammes de mot.

    Précondition: aucune

    Exemples:

    $$$ anagrammes('orange')
    ['onagre', 'orange', 'orangé', 'organe', 'rongea']
    $$$ anagrammes('info')
    ['foin']
    $$$ anagrammes('Calbuth')
    []
    """
    res=[]
    for c in LEXIQUE:
        if sont_anagrammes4(mot,c):
            res.append(c)
    return res
#anagrammes('chien') renvoie ['chien', 'chiné', 'niche', 'niché']
#1) car il y aurait beaucoup trop de clés.
def cle(mot:str)->str:
    """Calcule la clé que doit avoir un mot donné dans le dictionnaire.

    Précondition : /
    Exemple(s) :
    $$$ cle('Orangé')
    'aegnor'
    """
    return sort(bas_casse_sans_accent(mot))

def dictionnaire_lexique():
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : 
    Exemple(s) :
    $$$ 

    """
    d = dict()
    for c in LEXIQUE:
        if cle(c) in d.keys():
            d[cle(c)].append(c)
        else:
            d[cle(c)]=[c]   
    return d

def anagrammes_dict(mot:str)->list[str]:
    """
    Renvoie la liste des mots figurant dans le LEXIQUE qui sont des anagrammes de mot.

    Précondition: aucune

    Exemples:

    $$$ anagrammes_dict('orange')
    ['onagre', 'orange', 'orangé', 'organe', 'rongea']
    $$$ anagrammes_dict('info')
    ['foin']
    $$$ anagrammes_dict('Calbuth')
    []
    """
    return dictionnaire_lexique().get(cle(mot),[])
def temps_anagrammes()->int:
    """imprime les longueurs des listes d'anagrammes des 30 premiers mots du lexique.

    Précondition : /
    """
    for mot in LEXIQUE[:30]:
        print(len(anagrammes(mot)))
      
    
def temps_anagrammes_dict()->int:
    """imprime les longueurs des listes d'anagrammes_dict des 30 premiers mots du lexique.

    Précondition : /
    """
    for mot in LEXIQUE[:30]:
        print(len(anagrammes_dict(mot)))       
    
#on remarque que avec anagrammes_dict() cela prend beaucoup plus de temps donc
#la première fonction est bien plus rapide.

def anagrammes_phrase(phrase:str)->list[str]:
    """renvoie la liste des phrases obtenues en remplaçant chacun des mots par leurs anagrammes.

    Précondition : /
    Exemple(s) :
    $$$ anagrammes_phrase('Mange ton orange')
    ['mangé ont onagre', 'mangé ton onagre', 'mangé ont orange', 'mangé ton orange', 'mangé ont orangé','mangé ton orangé', 'mangé ont organe', 'mangé ton organe', 'mangé ont rongea', 'mangé ton rongea','mange ton onagre', 'mangé ton onagre', 'mange ton orange', 'mangé ton orange', 'mange ton orangé','mangé ton orangé', 'mange ton organe', 'mangé ton organe', 'mange ton rongea', 'mangé ton rongea']
    """
    #partir de la fin (arbre de proba)
    l_phrase=phrase.split()#liste des mots de la phrase
    l_phrases_possibles=[]#liste de liste de phrases possible (sera jointe à la fin ce qui donnera la liste final).
    i_dernier=len(l_phrase)-1
    i=1
    while i<len(l_phrase):
        l_avant=list((anagrammes(k)for k in l_phrase[0:(i_dernier-i)]))#liste de liste de tout les anagrammes des mots avant le mot d'indice i
        l_apres=list((anagrammes(x) for x in l_phrase[((i_dernier-i)):i_dernier]))#liste de liste de tout les anagrammes des mots après le mot d'indice i
        #anagramme_dernier : liste des anagrammes du dernier mot de l_phrase.
        for anagramme_dernier in anagrammes(l_phrase[i_dernier]):
            for anagramme_i in anagrammes(l_phrase[i_dernier-i]):#anagramme_i : prend la valeur des anagrammes du mot à l'indice i
                for a in range(len(l_avant)):
                    for c in range(len(l_avant[a])):
                        AVANT=l_avant[a][c]
                for z in range(len(l_apres)):
                    for s in range(len(l_apres[z])):
                        APRES=l_apres[z+1][s]
                if len(l_phrase)-i==1:#pour ne pas avoir la première valeurs en double
                    l_phrases_possibles.append(anagramme_i+' '+APRES+' '+anagramme_dernier)
                elif i==1:#pour ne pas avoir la dernière valeurs en double
                    l_phrases_possibles.append(AVANT+' '+anagramme_i+' '+anagramme_dernier)
                else:
                    l_phrases_possibles.append(AVANT+' '+anagramme_i+' '+APRES+' '+anagramme_dernier)

        i+=1                                              
    return l_phrases_possibles
    

    
    #la fonction ne fonctionne pas avec plus de 3 mots
    
    
    
#recherches :    
    
    
    
#for i_mot2 in range(len(anagrammes(l_phrase[i_mot]))):
#            l_anagrammes_mot.append(anagrammes(l_phrase[:i_mot1]+[anagrammes(l_phrase[i_mot])[i_mot2]]+anagrammes(l_phrase[i_mt1+1:]))
 #   l_anagrammes_phrase=[]
  #  for mot in l_anagrammes_mot:
   #     l_anagrammes_phrase.append(join(' ',mot))
    #return l_anagrammes_mot
                                    
#for i_mot in range(len(l_phrase)):
 #       i=0
  #      while i<len(anagrammes(l_phrase[i_mot]):
   #         l_anagrammes_mot_g=[]#liste de liste des anagrammes des mots à gauche du mot en indice.
    #        l_anagrammes_mot_d=[]#liste de liste des anagrammes des mots à droites du mot en indice.
         #   for g in l_phrase[:i_mot]:
        #            l_phrases_possibles.append(anagrammes(g))                         
                        
                    
                    
                             
                         
                         
                                                  
        