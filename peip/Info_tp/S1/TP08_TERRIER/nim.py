def max_a_retirer(nb_alumette:int)->int:
    """renvoyoie le nombre maximal d’allumettes qu’un joueur peut retirer.

    Précondition : nb_alumette>=0
    Exemple(s) :
    $$$ max_a_retirer(2)
    2
    """
    if nb_alumette>=3:
        maxi = 3
    elif nb_alumette==2:
        maxi=2
    elif nb_alumette==1:
        maxi=1
    else:
        maxi=0
    return maxi

def afficher_coups_possibles(nb_alumette:int)->str:
    """à_remplacer_par_ce_que_fait_la_fonction

    Précondition : nb_alumette>=0
    Exemple(s) :
    $$$ afficher_coups_possibles(2)
    "Vous pouvez prendre 2 ou 1 allumettes."
    """
    v = max_a_retirer(nb_alumette)
    if v==3:
        res="Vous pouvez prendre 3, 2 ou 1 allumettes."
    elif v==2:
        res="Vous pouvez prendre 2 ou 1 allumettes."
    elif v==1:
        res="Vous devez prendre 1 allumette."
    else:
        res="Vous ne pouvez plus prendre d'amulettes."
    return res

def validite_nb(n:int,entree:str)->int:
    """renvoie 0 si 'entree' ne représente pas un nombre positif ou si l'entier de 'entree' est supérieur à 'n'.
    sinon renvoie l'entier de 'entree'.

    Précondition : 
    Exemple(s) :
    $$$ validite_nb(3, "deux")
    0
    $$$ validite_nb(2, "3")
    0
    $$$ validite_nb(3, "2")
    2 
    """
    if entree.isnumeric() and int(entree)<=n:
        res=int(entree)
    else:
        res=0
    return res

def saisie_nombre(n:int)->str:
    """Demande à l’utilisateur de saisir un nombre entier entre 1 et n. Tant que l’utilisateur saisit autre chose, cette fonction doit lui redemander. Une fois un bon nombre saisi, la fonction doit le renvoyer.

    Précondition : n>=1
    """
    reponse=""
    while reponse.isnumeric()==False or int(reponse)>n or int(reponse)<1:
        print("Saisissez un nombre entre 1 et ",n," : ",end=" ")
        reponse=input()
    return reponse

def saisie_noms()->tuple[str,str]:
    """Demande à l’utilisateur de saisir deux noms de joueurs, vérifie que le second joueur n’a pas le même nom que le premier (sinon redemande les noms des deux joueurs) et renvoie le couple des noms.

    Précondition : /
    """
    reponse1=""
    reponse2=""
    while reponse1==reponse2:
        print("Donner un nom de premier joueur : ",end=" ")
        reponse1=input()
        print("Donner un nom de deuxieme joueur : ",end=" ")
        reponse2=input()
    return (reponse1, reponse2)

def alternance_joueurs(noms:tuple[str,str], nom:str)->str:
    """renvoie un nom dans 'noms' différent de 'nom'.

    Précondition : len(t)=2 
    Exemple(s) :
    $$$ alternance_joueurs(('Laurel', 'Hardy'), 'Laurel')
    'Hardy'
    $$$ alternance_joueurs(('Roméo', 'Juliette'), 'Juliette')
    'Roméo'
    """
    if nom==noms[0]:
        res= noms[1]
    else:
        res = noms[0]
    return res

def jouer():
    """joue au jeu de Nim

    Précondition : /
    """
    noms = saisie_noms()
    nb_allumettes=16
    while nb_allumettes>0:
        for joueur in noms:
            if nb_allumettes>0:
                if joueur==noms[0]:
                    res=noms[0]
                else:
                    res=noms[1]
                print("nb allumettes : ", nb_allumettes)
                print(joueur, " : à vous !")
                print(afficher_coups_possibles(nb_allumettes))
                rep=""
                while validite_nb(max_a_retirer(nb_allumettes),rep)==0:
                    print("Combien d'allumettes prenez-vous ? : ",end=" ")
                    rep=input()
                nb_allumettes=nb_allumettes-int(rep)
    print("Plus d'allumettes ! ",res, " a gagné !")
jouer()