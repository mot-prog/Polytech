-- Vues de la livraison 4 
-- groupe kd7

-- lors du retrait, afficher la ligne de location complète, incluant client + véhicule + km de départ.

CREATE OR REPLACE VIEW vue_retrait AS
SELECT 
    l.ref_client,
    c.nom || ' ' || c.prenom AS client,
    l.jour AS date_location,
    l.vehicule,
    v.descriptif,
    v.classe AS categorie,
    l.kmDepart
FROM Location l
JOIN Client c    ON c.reference = l.ref_client
JOIN Vehicule v  ON v.immatriculation = l.vehicule;



-- afficher facture complète = km parcourus + tarif appliqué + montant total.

CREATE OR REPLACE VIEW vue_restitution AS
SELECT
    l.ref_client,
    c.nom || ' ' || c.prenom AS client,
    l.jour AS date_location,
    l.vehicule,
    v.descriptif,
    v.classe AS categorie,
    COALESCE(l.kmDepart, 0) AS kmDepart,
    COALESCE(l.kmArrivee, 0) AS kmArrivee,
    COALESCE(l.kmArrivee, 0) - COALESCE(l.kmDepart, 0) AS km_parcourus,
    l.tarifChoisi,
    CASE 
        WHEN l.tarifChoisi = 'journée' 
            THEN cat.tarifJour
        WHEN l.tarifChoisi = 'kilométrage' 
            THEN (COALESCE(l.kmArrivee, 0) - COALESCE(l.kmDepart, 0)) * cat.tarifKM
    END AS montant_du
FROM Location l
JOIN Client c    ON c.reference = l.ref_client
JOIN Vehicule v  ON v.immatriculation = l.vehicule
JOIN Categorie cat ON cat.intitule = v.classe;

