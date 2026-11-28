from etudiant import *

def pour_tous(seq_bool: list[bool]) -> bool:
    """
    Renvoie True ssi `seq_bool` ne contient pas False

    Exemples:

    $$$ pour_tous([])
    True
    $$$ pour_tous([True, True, True])
    True
    $$$ pour_tous([True, False, True])
    False
    """
    i=0
    while i<len(seq_bool) and seq_bool[i]==True:
        i+=1
    return i==len(seq_bool)

def il_existe(seq_bool: list[bool]) -> bool:
    """

    Renvoie True si seq_bool contient au moins une valeur True, False sinon

    Exemples:

    $$$ il_existe([])
    False
    $$$ il_existe([False, True, False])
    True
    $$$ il_existe([False, False])
    False
    """
    i=0
    while i<len(seq_bool) and seq_bool[i]==False:
        i+=1
    return i<len(seq_bool)

def charge_fichier_etudiants(fname: str) -> list[Etudiant]:
    """
    Renvoie la liste des étudiants présents dans le fichier dont
    le nom est donné en paramètre.

    précondition: le fichier est du bon format.
    """
    res = []
    with open(fname, 'r') as fin:
        fin.readline()
        ligne = fin.readline()
        while ligne != '':
            nip, nom, prenom, naissance, formation, groupe = ligne.strip().split(';')
            y, m, d = naissance.split('-')
            date_naiss = Date(int(d.lstrip('0')), int(m.lstrip('0')), int(y))
            res.append(Etudiant(int(nip), nom, prenom, date_naiss, formation, groupe))
            ligne = fin.readline()
    return res

L_ETUDIANTS:Etudiant=charge_fichier_etudiants("etudiants.csv")
COURTE_LISTE:Etudiant=charge_fichier_etudiants("etudiants.csv")[:10]

def est_liste_d_etudiants(x) -> bool:
    """
    Renvoie True si ``x`` est une liste de d'étudiant, False dans le cas contraire.

    Précondition: aucune

    Exemples:

    $$$ est_liste_d_etudiants(COURTE_LISTE)
    True
    $$$ est_liste_d_etudiants("Timoleon")
    False
    $$$ est_liste_d_etudiants([('12345678', 'Calbuth', 'Raymond', 'Danse', '12') ])
    False
    """
    i=0
    while i<len(x) and isinstance(x[i],Etudiant) and x[i] in L_ETUDIANTS:
        i+=1
    return i==len(x)

NBRE_ETUDIANTS=len(L_ETUDIANTS)
NIP=42314946
#Etudiant(49366717, 'Alves', 'Daniel',Date(16, 12, 2003), 'MI', '13')
L_20ANS=list(etudiant for etudiant in L_ETUDIANTS if etudiant.naissance > Date(2, 2, 2004))

def ensemble_des_formations(liste: list[Etudiant])->set[str]:
    """
    Renvoie un ensemble de chaînes de caractères donnant les formations
    présentes dans les fiches d'étudiants

    Précondition: liste ne contient que des fiches d'étudiants

    Exemples:

    $$$ ensemble_des_formations(COURTE_LISTE)
    {'MI', 'PEIP', 'MIASHS', 'LICAM'}
    $$$ ensemble_des_formations(COURTE_LISTE[0:2])
    {'MI', 'MIASHS'}
    """
    e=set()
    for i in range(len(liste)):
        if liste[i].formation not in e:
            e.add(liste[i].formation)
    return e

def nombre_prenom(liste)->dict[str:int]:
    """renvoie un dictionnaire avec des prénoms comme clefs et le nombre
    d'étudiants dans 'liste' ayant le même prénom

    Précondition : liste ne contient que des fiches d'étudiants
    Exemple(s) :
    $$$ nombre_prenom(COURTE_LISTE)
    {'Josette': 1, 'Paul': 1, 'Cécile': 1, 'Christiane': 1, 'David': 2, 'Benoît': 1, 'Eugène': 1, 'Andrée': 1, 'Anne': 1}
    $$$ nombre_prenom(L_ETUDIANTS)
    nombre_prenom(L_ETUDIANTS)
    """
    res = {}
    #compteur=0
    for etud in liste:
        #compteur+=1
        prenom = etud.prenom
        if prenom in res:
            res[prenom] = res[prenom] + 1
        else:
            res[prenom] = 1
    return res#, compteur
# Alexandre : 4
# Camille : 2
# 10 parcours de la liste

#q9 len(nombre_prenom(L_ETUDIANTS)): 203 étudiants.

v=nombre_prenom(L_ETUDIANTS)

def maxe(occurences_prenoms):
    occurrence_max=0
    prenom_max=None
    for prenom, occurences in occurences_prenoms.items():
        if occurences > occurrence_max:
            occurrence_max = occurences
            prenom_max = prenom
    return prenom_max,occurrence_max
#q10 'Martin' il y en a 9.
#q11
def occurrences_nip()->bool:
    """renvoie 'True' si tout les 'nip' de 'L_ETUDIANTS' sont disctincts, sinon renvoie 'False'. 

    Précondition :/  
    """
    nips=[chaque.nip for chaque in L_ETUDIANTS]
    i=0
    while i<len(L_ETUDIANTS) and nips[i] not in nips[i:]:
        i+=1
    return i==len(L_ETUDIANTS)
#q12
def nombre_etudiants(liste:list[Etudiant],formations:list[str])->dict[str,int]:
    """détermine le nombre d'étudiants dans chacune des formations.

    Précondition :/ 
    Exemple(s) :
    $$$ 

    """
    res=dict()
    for etudiants in liste:
        if etudiants.formation in formations:
            res[etudiants.formation]=etudiants
    return res.keys(), len(res.values())
#q13
def liste_formation(liste: list[Etudiant], form: str) -> list[Etudiant]:
    """
    Renvoie la liste des étudiants de la formation ``form``

    Précondition:  liste ne contient que des fiches d'étudiants

    Exemples:

    $$$ l_MI = liste_formation(COURTE_LISTE, 'MI')
    $$$ len(l_MI)
    6
    $$$ type(l_MI[1]) == Etudiant
    True
    $$$ len(liste_formation(L_ETUDIANTS, 'INFO'))
    0
    """
    L=[]
    for i in liste:
        if i.formation==form:
             L.append(i)
    return L
                       