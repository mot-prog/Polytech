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
