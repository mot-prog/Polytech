-- Préparation TP1 : Groupe KD-7		
-- TARDIEUX Eliott / TERRIER Moise / ZOUGAGH Hiba



-- 1) Liste de toutes les informations sur toutes les pièces
SELECT * 
FROM piece;

-- 2) Liste de toutes les informations sur les pièces noires
SELECT * 
FROM piece
WHERE P_COULEUR = 'NOIR';

-- 3) Code et nom des pièces stockées à LILLE
SELECT P_CODE_PIECE, P_NOM
FROM piece
WHERE P_VILLE_PROC = 'LILLE';

-- 4) Liste des pièces dont le poids est compris entre 30 et 50 grammes
SELECT * 
FROM piece
WHERE P_POIDS BETWEEN 30 AND 50;

-- 5) Liste des villes différentes (lieu d’habitation des étudiants)
SELECT DISTINCT E_VILLE
FROM etudiant;

-- 6) Liste triée par année des étudiants dont le nom commence par D
SELECT * 
FROM etudiant
WHERE E_NOM LIKE 'D%'
ORDER BY E_ANNEE;

-- 7) Liste triée par nom des étudiants en IMA1 ou IMA2
SELECT * 
FROM etudiant
WHERE E_ANNEE IN ('IMA1', 'IMA2')
ORDER BY E_NOM;

-- 8) Compter le nombre d’étudiants qui habitent LILLE
SELECT COUNT(*) AS nb_etudiants_lille
FROM etudiant
WHERE E_VILLE = 'LILLE';

-- 9) Compter le nombre d’années de scolarisation différentes pour les étudiants de LILLE
SELECT COUNT(DISTINCT E_ANNEE) AS nb_annees_diff
FROM etudiant
WHERE E_VILLE = 'LILLE';

-- 10) Afficher le poids total, minimal, maximal et moyen de toutes les pièces
SELECT 
    SUM(P_POIDS)   AS poids_total,
    MIN(P_POIDS)   AS poids_min,
    MAX(P_POIDS)   AS poids_max,
    AVG(P_POIDS)   AS poids_moyen
FROM piece;





-- TP1 Base de données
-- Groupe KD7

-- Question n°11
SELECT e_ville, COUNT(*) AS nb_etudiants 
    FROM etudiant 
    GROUP BY e_ville;

       e_ville        | nb_etudiants 
----------------------+--------------
 VILLENEUVE DASCQ     |            1
 ARRAS                |            2
 LILLE                |            4
 DOUAI                |            3


-- Question n°12
SELECT e_nom, COUNT(*) AS nb_etudiants FROM etudiant 
    GROUP BY e_nom 
    HAVING COUNT(*) >=2;

             e_nom              | nb_etudiants 
--------------------------------+--------------
 MARTIN                         |            2
     

-- Question n°13
SELECT p_couleur, SUM(p_poids) AS poids_total 
    FROM piece 
    GROUP BY p_couleur;

 p_couleur  | poids_total 
------------+-------------
 GRIS       |          34
 JAUNE      |           5
 BLANC      |         100
 OR         |           3
 ARGENT     |          23
 NOIR       |          26


--Question n°14
SELECT p_ville_proc, COUNT(p_nom) AS nb_sorte_piece 
    FROM piece 
    GROUP BY p_ville_proc 
    HAVING COUNT(p_nom) >=2;


     p_ville_proc     | nb_sorte_piece 
----------------------+----------------
 ARRAS                |              3
 LILLE                |              2
 DOUAI                |              2


--Question n°15
SELECT DISTINCT p_code_piece, p_nom 
    FROM piece 
    INNER JOIN util ON util.piece=piece.p_code_piece 
    WHERE util.destination = 'PJ01';

 p_code_piece |        p_nom         
--------------+----------------------
 P1           | BOULON 6 * 25       
 P2           | ECROU 6             
 P4           | BOULON 4 * 30       
 P5           | ECROU 5             
 P7           | BOUGIE   


--Question n°16
SELECT DISTINCT e_nom, e_prenom, e_annee 
    FROM etudiant 
    INNER JOIN util ON etudiant.e_num_etud=util.utilisateur 
    WHERE util.destination='PJ03' 
    ORDER BY e_nom;


             e_nom              |  e_prenom  | e_annee 
--------------------------------+------------+---------
 ALLAVOINE                      | ISABELLE   | IMA3
 ANQUET                         | PAUL       | IMA1
 ASSET                          | PIERRE     | IMA3
 DUBOIS                         | PHILIPPE   | IMA3
 LECLERCQ                       | HERVE      | IMA1


--Question n°17
SELECT DISTINCT e_nom, e_prenom 
    FROM etudiant 
    INNER JOIN util ON etudiant.e_num_etud=util.utilisateur 
    INNER JOIN piece ON util.piece=piece.p_code_piece 
    WHERE etudiant.e_annee='IMA1' AND piece.p_couleur='NOIR' 
    ORDER BY e_nom;


             e_nom              |  e_prenom  
--------------------------------+------------
 ANQUET                         | PAUL      
 LECLERCQ                       | HERVE     
 MARTIN                         | STEPHANE  
 MARTIN                         | SYLVIE  

--Question n°18
SELECT DISTINCT e_nom, e_prenom, p_nom 
    FROM etudiant 
    INNER JOIN util ON util.utilisateur=etudiant.e_num_etud 
    INNER JOIN projet ON projet.p_code_proj=util.destination 
    WHERE etudiant.e_ville=projet.p_ville_real 
    ORDER BY p_nom;


             e_nom              |  e_prenom  |             p_nom              
--------------------------------+------------+--------------------------------
 ALLAVOINE                      | ISABELLE   | BOITE DE VITESSES             
 DUPOND                         | CATHERINE  | MOTEUR ATMOSPHERIQUE          
 ANQUET                         | PAUL       | MOTEUR TURBO                  
 DUBOIS                         | PHILIPPE   | MOTEUR TURBO                  
 LECLERCQ                       | HERVE      | MOTEUR TURBO                  
 ANQUET                         | PAUL       | REACTEUR       


--Question n°19
SELECT DISTINCT p_code_piece, piece.p_nom 
    FROM piece 
    INNER JOIN util ON piece.p_code_piece=util.piece 
    INNER JOIN etudiant ON util.utilisateur=etudiant.e_num_etud 
    INNER JOIN projet ON util.destination=projet.p_code_proj 
    WHERE etudiant.e_ville='LILLE' AND projet.p_ville_real='LILLE';


 p_code_piece |        p_nom         
--------------+----------------------
 P1           | BOULON 6 * 25       
 P2           | ECROU 6             
 P5           | ECROU 5             
 P7           | BOUGIE  


--Question n°20
SELECT etudiant.e_nom, etudiant.e_prenom, SUM(util.u_quantite*piece.p_poids) AS poids_total  
    FROM etudiant 
    INNER JOIN util ON etudiant.e_num_etud=util.utilisateur 
    INNER JOIN piece ON util.piece=piece.p_code_piece 
    GROUP BY etudiant.e_num_etud;


             e_nom              |  e_prenom  | poids_total 
--------------------------------+------------+-------------
 DUBOIS                         | PHILIPPE   |         527
 MARTIN                         | SYLVIE     |         468
 DUPOND                         | CATHERINE  |         230
 LECLERCQ                       | HERVE      |       13702
 ALLAVOINE                      | ISABELLE   |         300
 HOANG                          | MINH       |        1340
 MARTIN                         | STEPHANE   |      210400
 ASSET                          | PIERRE     |         168
 DURAND                         | FREDERIC   |         300
 ANQUET                         | PAUL       |       10133


--Question n°21
SELECT piece.p_code_piece, piece.p_nom, COUNT(DISTINCT projet.p_code_proj) AS nb_projet 
    FROM piece 
    INNER JOIN util ON piece.p_code_piece=util.piece 
    INNER JOIN projet ON projet.p_code_proj=util.destination 
    GROUP BY p_code_piece;


 p_code_piece |        p_nom         | nb_projet 
--------------+----------------------+-----------
 P1           | BOULON 6 * 25        |         4
 P2           | ECROU 6              |         2
 P3           | BOULON 6 * 30        |         1
 P4           | BOULON 4 * 30        |         2
 P5           | ECROU 5              |         1
 P6           | ECROU 7              |         2
 P7           | BOUGIE               |         3


--Question n°22
SELECT e1.e_nom AS nom_etudiant_1, e2.e_nom AS nom_etudiant2, e1.e_ville AS ville 
    FROM etudiant e1 
    join etudiant e2 ON e1.e_ville=e2.e_ville 
    AND e1.e_num_etud < e2.e_num_etud;


         nom_etudiant_1         |         nom_etudiant2          |        ville         
--------------------------------+--------------------------------+----------------------
 LECLERCQ                       | ANQUET                         | LILLE               
 LECLERCQ                       | DUBOIS                         | LILLE               
 MARTIN                         | MARTIN                         | DOUAI               
 MARTIN                         | ALLAVOINE                      | DOUAI               
 MARTIN                         | ALLAVOINE                      | DOUAI               
 DUBOIS                         | ANQUET                         | LILLE               
 DUPOND                         | DURAND                         | ARRAS               
 ASSET                          | ANQUET                         | LILLE               
 ASSET                          | DUBOIS                         | LILLE               
 ASSET                          | LECLERCQ                       | LILLE 



--Question n°23
SELECT p1.p_nom AS piece1, p2.p_nom AS piece2, p1.p_poids + p2.p_poids AS poid 
    FROM piece p1 JOIN piece p2 
    ON p1.p_code_piece < p2.p_code_piece 
    WHERE (p1.p_poids + p2.p_poids) 
    BETWEEN 50 AND 70;

        piece1        |        piece2        | poid 
----------------------+----------------------+------
 BOULON 6 * 25        | BOULON 6 * 30        |   57
 BOULON 6 * 30        | BOULON 4 * 30        |   54

--Question n°24
SELECT p1.p_nom AS piece1, p2.p_nom AS piece2, p1.p_ville_proc AS ville 
    FROM piece p1 JOIN piece p2 
    ON p1.p_ville_proc =  p2.p_ville_proc 
    AND p1.p_nom < p2.p_nom;

        piece1        |        piece2        |        ville         
----------------------+----------------------+----------------------
 BOULON 6 * 25        | ECROU 6              | LILLE               
 BOULON 4 * 30        | BOULON 6 * 30        | DOUAI               
 ECROU 5              | RESISTANCE           | ARRAS               
 ECROU 5              | ECROU 7              | ARRAS               
 ECROU 7              | RESISTANCE           | ARRAS 

 --Question n°25
 --avec jointure :
SELECT DISTINCT e_nom, e_prenom, e_annee FROM etudiant e INNER JOIN util u ON e.e_num_etud = u.utilisateur WHERE u.destination = 'PJ01';

             e_nom              |  e_prenom  | e_annee 
--------------------------------+------------+---------
 ANQUET                         | PAUL       | IMA1
 DUBOIS                         | PHILIPPE   | IMA3
 DURAND                         | FREDERIC   | IMA1
 HOANG                          | MINH       | IMA2
 LECLERCQ                       | HERVE      | IMA1
 MARTIN                         | SYLVIE     | IMA1

 --avec sous-requête :
SELECT e_nom, e_prenom, e_annee FROM etudiant WHERE e_num_etud in (SELECT utilisateur FROM util WHERE destination = 'PJ01') ORDER BY e_nom; -- ORDER BY pour obtenir le même tableau qu'avec le JOIN.

             e_nom              |  e_prenom  | e_annee 
--------------------------------+------------+---------
 ANQUET                         | PAUL       | IMA1
 DUBOIS                         | PHILIPPE   | IMA3
 DURAND                         | FREDERIC   | IMA1
 HOANG                          | MINH       | IMA2
 LECLERCQ                       | HERVE      | IMA1
 MARTIN                         | SYLVIE     | IMA1

 --Question n°26 :
 SELECT p_nom FROM piece WHERE p_poids > ANY (SELECT p_poids FROM piece WHERE  p_ville_proc = 'DOUAI');

        p_nom         
----------------------
 BOULON 6 * 25       
 BOULON 6 * 30       
 BOUGIE 

--Question n°27 :
SELECT p_nom FROM piece WHERE p_poids > ALL (SELECT SUM(p_poids) FROM piece WHERE p_ville_proc = 'DOUAI' GROUP BY p_ville_proc);

        p_nom         
----------------------
 BOUGIE

 --Question n°28 :
SELECT p1.p_nom FROM piece p1 WHERE p1.p_poids < (SELECT AVG(p2.p_poids)FROM piece p2 WHERE p1.p_couleur = p2.p_couleur) ;

        p_nom         
----------------------
 ECROU 6             
 ECROU 5  

  --Question n°29 :
  SELECT e_nom, e_prenom FROM etudiant WHERE e_num_etud NOT IN (SELECT utilisateur FROM util WHERE piece = 'P1');

             e_nom              |  e_prenom  
--------------------------------+------------
 ALLAVOINE                      | ISABELLE  
 HOANG                          | MINH      
 MARTIN                         | SYLVIE    
 DUBOIS                         | PHILIPPE  
 DURAND                         | FREDERIC  
 ASSET                          | PIERRE 


 -- VUES :
 --14) 
 CREATE OR REPLACE VIEW nb_piece_par_ville (ville, nb_pieces) AS SELECT p_ville_proc, COUNT(p_nom) AS nb_sorte_piece 
    FROM piece 
    GROUP BY p_ville_proc;
CREATE VIEW

SELECT * FROM nb_piece_par_ville;

        ville         | nb_pieces 
----------------------+-----------
 VILLENEUVE DASCQ     |         1
 ARRAS                |         3
 LILLE                |         2
 DOUAI                |         2

SELECT * FROM nb_piece_par_ville WHERE nb_pieces >=2;  

        ville         | nb_pieces 
----------------------+-----------
 ARRAS                |         3
 LILLE                |         2
 DOUAI                |         2

--18)
CREATE VIEW etudiants_realisant_projet_dans_leurs_villes (nom, prenom, nom_projet) AS SELECT DISTINCT e_nom, e_prenom, p_nom 
    FROM etudiant 
    INNER JOIN util ON util.utilisateur=etudiant.e_num_etud 
    INNER JOIN projet ON projet.p_code_proj=util.destination 
    WHERE etudiant.e_ville=projet.p_ville_real;
CREATE VIEW

SELECT * FROM etudiants_realisant_projet_dans_leurs_villes ORDER BY nom;

              nom               |   prenom   |           nom_projet           
--------------------------------+------------+--------------------------------
 ALLAVOINE                      | ISABELLE   | BOITE DE VITESSES             
 ANQUET                         | PAUL       | MOTEUR TURBO                  
 ANQUET                         | PAUL       | REACTEUR                      
 DUBOIS                         | PHILIPPE   | MOTEUR TURBO                  
 DUPOND                         | CATHERINE  | MOTEUR ATMOSPHERIQUE          
 LECLERCQ                       | HERVE      | MOTEUR TURBO


--22)
CREATE OR REPLACE VIEW etudiantsVillePartage AS
SELECT e_num_etud, e_nom, e_prenom, e_ville
    FROM etudiant
    WHERE e_ville IN (
        SELECT e_ville
            FROM etudiant
            GROUP BY e_ville
            HAVING COUNT(*) > 1
    );

SELECT e1.e_nom AS nom_etudiant_1, e1.e_prenom AS prenom_etudiant_1,
       e2.e_nom AS nom_etudiant_2, e2.e_prenom AS prenom_etudiant_2
    FROM etudiantsVillePartage AS e1
    INNER JOIN etudiantsVillePartage AS e2 ON e1.e_ville = e2.e_ville
    WHERE (e1.e_nom, e1.e_prenom) < (e2.e_nom, e2.e_prenom);

 nom_etudiant_1                  | prenom_etudiant_1  | nom_etudiant_2               | prenom_etudiant_2
--------------------------------+-------------------+--------------------------------+-------------------
  ALLAVOINE                      | ISABELLE          | MARTIN                         | STEPHANE
  ALLAVOINE                      | ISABELLE          | MARTIN                         | SYLVIE
  MARTIN                         | STEPHANE          | MARTIN                         | SYLVIE
  DUBOIS                         | PHILIPPE          | LECLERCQ                       | HERVE
  DUPOND                         | CATHERINE         | DURAND                         | FREDERIC
  ASSET                          | PIERRE            | DUBOIS                         | PHILIPPE
  ASSET                          | PIERRE            | LECLERCQ                       | HERVE
  ANQUET                         | PAUL              | ASSET                          | PIERRE
  ANQUET                         | PAUL              | DUBOIS                         | PHILIPPE
  ANQUET                         | PAUL              | LECLERCQ                       | HERVE



--27)
CREATE OR REPLACE VIEW poidsVille AS
SELECT p_ville_proc AS ville, MAX(p_poids) AS poids_max, MIN(p_poids) AS poids_min, AVG(p_poids) AS poids_moyen
    FROM piece
    GROUP BY p_ville_proc;

SELECT p_code_piece
    FROM piece
    JOIN poidsVille ON ville='DOUAI'
    WHERE p_poids > poids_max;


 p_code_piece
--------------
    P7

