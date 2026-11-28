-- createdb Projet_loc_kd7
-- DROP TABLE Client CASCADE;
-- DROP VIEW liste_location_cat CASCADE;
-- DROP VIEW cat_tarifs CASCADE;
-- DROP TABLE Location CASCADE;
-- DROP TABLE Jour CASCADE;
-- DROP TABLE Vehicule CASCADE;
-- DROP TABLE Categorie CASCADE;

CREATE TABLE Client (
reference VARCHAR(30) PRIMARY KEY,
nom VARCHAR(30),
prenom VARCHAR(30),
telephone VARCHAR(10)
);

CREATE TABLE Categorie (
intitule VARCHAR(30) PRIMARY KEY,
tarifJour DOUBLE PRECISION,
tarifKM DOUBLE PRECISION
);

CREATE TABLE Vehicule (
immatriculation VARCHAR(30) PRIMARY KEY,
descriptif TEXT,
classe VARCHAR(50) NOT NULL references Categorie(intitule)
);

CREATE TABLE Jour (
date DATE PRIMARY KEY
);

CREATE TYPE tarif AS ENUM ('journée', 'kilométrage');

CREATE TABLE Location (
ref_client VARCHAR(30) references Client(reference),
jour DATE references Jour(date),
vehicule VARCHAR(30) references Vehicule(immatriculation),
tarifChoisi tarif,
kmDepart INTEGER,
kmArrivee INTEGER,
PRIMARY KEY(vehicule, jour)
);



-- REMPLISSAGE
insert into Client values
('CL001', 'Leblanc', 'Gerard', '0655264859'),--livraison2
('CL002', 'Delavega', 'Kevin', '0659465869'),--livraison2
('CL003', 'Dupuis', 'Tom', '0745455926'),--livraison2
('CL004', 'Petit', 'Léa', '0645781234'),
('CL005', 'Robert', 'Nina', '0698765432'),
('CL006', 'Richard', 'Enzo', '0789456123'),
('CL007', 'Moreau', 'Chloé', '0625874136'),
('CL008', 'Simon', 'Tom', '0658741235'),
('CL009', 'Laurent', 'Sarah', '0777458963'),
('CL010', 'Lefebvre', 'Mathis', '0632147859');

insert into Categorie values
('Citadine', 35.0, 0.20),
('Sportive', 110.0, 0.95),--livraison2
('Berline', 70.0, 0.60),--livraison2
('SUV', 50.0, 0.45),--livraison2 
('Luxe', 120.0, 0.50),
('moto', 15.0, 0.10);

insert into vehicule values
('AB564BJ', 'Renault Captur, SUV compact, essence, 2022', 'SUV'),--livraison2
('CP257HJ', 'Peugeot 508SW, berline break, diesel, 2021', 'Berline'),--livraison2
('AC583AB', 'BMW M3, sportive, 480ch, propulsion, 2020', 'Sportive'),--livraison2
('DD678OP', 'Audi TT, coupé 2 places, 2021, sportive', 'Sportive'),--livraison2
('IJ234QR', 'Peugeot 208, 5 portes, essence, 2021, idéale pour la ville', 'Citadine'),
('KL567ST', 'Renault Clio V, 5 portes, diesel, 2020, faible consommation', 'Citadine'),
('MN890UV', 'Ford Mustang GT, V8 450ch, propulsion, 2019', 'Sportive'),
('OP135WX', 'Volkswagen Passat, berline spacieuse, 2021, parfaite pour longs trajets', 'Berline'),
('QR246YZ', 'Peugeot 3008, SUV hybride rechargeable, 2022', 'SUV'),
('ST579AB', 'Mercedes Classe S, limousine haut de gamme, 2021', 'Luxe');


INSERT INTO Jour VALUES
('01-12-2024'),
('05-12-2024'),
('10-12-2024'),
('15-12-2024'),
('20-12-2024'),
('25-12-2024'),
('28-12-2024'),
('01-01-2025'),
('05-01-2025'),
('10-01-2025'),
('15-01-2025'),
('20-01-2025'),
('25-01-2025'),
('01-02-2025'),
('05-02-2025'),
('10-02-2025'),
('15-02-2025'),
('20-02-2025'),
('25-02-2025'),
('01-03-2025'),
('05-03-2025'),
('10-03-2025'),
('15-03-2025'),
('20-03-2025'),
('25-03-2025'),
('01-04-2025'),
('05-04-2025'),
('10-04-2025'),
('15-04-2025'),
('20-04-2025'),
('25-04-2025'),
('28-04-2025'), -- Livraison2
('01-05-2025'),
('05-05-2025'),
('10-05-2025'),
('15-05-2025'),
('20-05-2025'),
('01-06-2025'),
('05-06-2025'),
('10-06-2025'),
('15-06-2025'),
('20-06-2025'),
('16-06-2025'), -- Livraison2
('01-07-2025'),
('05-07-2025'),
('10-07-2025'),
('01-08-2025'),
('06-10-2025'), -- Livraison2
('09-10-2025'), -- Livraison2
('01-10-2025'),
('05-10-2025'),
('10-10-2025'),
('20-01-2026'),
('01-11-2026'),
('25-02-2026'),
('04-03-2026'),
('10-01-2027');
INSERT INTO Location VALUES
('CL002', '01-12-2024', 'AC583AB', 'journée', 3800, 5600),--Livraison2(modification km pour plus de cohérence)
('CL001', '05-12-2024', 'AB564BJ', 'kilométrage', 1200, 1250),
('CL002', '10-12-2024', 'CP257HJ', 'journée', 3400, 3480),
('CL003', '15-12-2024', 'AC583AB', 'kilométrage', 5600, 5700),
('CL004', '20-12-2024', 'DD678OP', 'journée', 7800, 7890),
('CL005', '25-12-2024', 'IJ234QR', 'journée', 9100, 9200),
('CL006', '28-12-2024', 'KL567ST', 'journée', 1500, 1570),
('CL007', '01-01-2025', 'MN890UV', 'journée', 2300, 2380),
('CL008', '05-01-2025', 'OP135WX', 'journée', 4600, 4700),
('CL009', '10-01-2025', 'QR246YZ', 'journée', 6700, 6780),
('CL010', '15-01-2025', 'ST579AB', 'journée', 8900, 9000),
('CL001', '20-01-2025', 'AB564BJ', 'kilométrage', 1250, 1330),
('CL002', '25-01-2025', 'CP257HJ', 'journée', 3500, 3580),
('CL003', '01-02-2025', 'AC583AB', 'journée', 5700, 5800),
('CL004', '05-02-2025', 'DD678OP', 'journée', 7900, 8000),
('CL005', '10-02-2025', 'IJ234QR', 'kilométrage', 9200, 9300),
('CL006', '15-02-2025', 'KL567ST', 'journée', 1570, 1650),
('CL007', '20-02-2025', 'MN890UV', 'journée', 2380, 2460),
('CL008', '25-02-2025', 'OP135WX', 'kilométrage', 4700, 4800),
('CL009', '01-03-2025', 'QR246YZ', 'kilométrage', 6780, 6880),
('CL010', '05-03-2025', 'ST579AB', 'kilométrage', 9000, 9100),
('CL001', '10-03-2025', 'AB564BJ', 'journée', 1330, 1400),
('CL002', '15-03-2025', 'CP257HJ', 'journée', 3580, 3660),
('CL003', '20-03-2025', 'AC583AB', 'journée', 5800, 5900),
('CL004', '25-03-2025', 'DD678OP', 'journée', 8000, 8100),
('CL005', '01-04-2025', 'IJ234QR', 'journée', 9300, 9400),
('CL006', '05-04-2025', 'KL567ST', 'journée', 1650, 1730),
('CL007', '10-04-2025', 'MN890UV', 'journée', 2460, 2540),
('CL008', '15-04-2025', 'OP135WX', 'kilométrage', 4800, 4900),
('CL009', '20-04-2025', 'QR246YZ', 'journée', 6880, 6980),
('CL010', '25-04-2025', 'ST579AB', 'journée', 9100, 9200),
('CL002', '28-04-2025', 'CP257HJ', 'journée', 3660, 3740),--Livraison2(modification km pour plus de cohérence)
('CL001', '01-05-2025', 'AB564BJ', 'journée', 1400, 1480),
('CL002', '05-05-2025', 'CP257HJ', 'journée', 3740, 3750),
('CL003', '10-05-2025', 'AC583AB', 'journée', 5900, 6000),
('CL004', '15-05-2025', 'DD678OP', 'kilométrage', 8100, 8200),
('CL005', '20-05-2025', 'IJ234QR', 'journée', 9400, 9500),
('CL006', '01-06-2025', 'KL567ST', 'journée', 1730, 1810),
('CL007', '05-06-2025', 'MN890UV', 'journée', 2540, 2620),
('CL008', '10-06-2025', 'OP135WX', 'journée', 4900, 5000),
('CL009', '15-06-2025', 'QR246YZ', 'journée', 6980, 7080),
('CL001', '16-06-2025', 'AB564BJ', 'journée', 1480, 1560),--Livraison2(modification km pour plus de cohérence)
('CL001', '20-06-2025', 'AB564BJ', 'journée', 1560, 1760),
('CL010', '01-07-2025', 'ST579AB', 'journée', 9200, 9300),
('CL001', '05-07-2025', 'AB564BJ', 'kilométrage', 1760, 1820),
('CL002', '10-07-2025', 'CP257HJ', 'kilométrage', 3750, 3820),
('CL003', '01-08-2025', 'AC583AB', 'journée', 6000, 6100),
('CL006', '01-10-2025', 'KL567ST', 'kilométrage', 1810, 1890),
('CL007', '05-10-2025', 'MN890UV', 'kilométrage', 2620, 2700),
('CL003', '06-10-2025', 'DD678OP', 'journée', 8200, 8360),--Livraison2(modification km pour plus de cohérence)
('CL003', '09-10-2025', 'DD678OP', 'journée', 8360, 9100),--Livraison2(modification km pour plus de cohérence)
('CL004', '20-01-2026', 'OP135WX', 'kilométrage'),
('CL007', '01-11-2026', 'IJ234QR', 'kilométrage'),
('CL002', '25-02-2026', 'OP135WX', 'kilométrage'),
('CL008', '04-03-2026', 'DD678OP', 'kilométrage'),
('CL001', '10-01-2027', 'KL567ST', 'kilométrage');

--VIEWS
--1
CREATE OR REPLACE VIEW cat_tarifs (intitule, tarifJour, tarifKM) AS
select * from Categorie;
--2
CREATE OR REPLACE VIEW liste_location_cat (
    categorie,
    jour_de_location,
    description_voiture,
    tarif_applique,
    client,
    ref_client,
    vehicule
) AS
SELECT 
    v.classe AS categorie,
    l.jour AS jour_de_location, 
    v.descriptif AS description_voiture, 
    l.tarifChoisi AS tarif_applique, 
    (c.nom || ' ' || c.prenom) AS client,
    l.ref_client,
    l.vehicule
FROM Client c
JOIN Location l ON c.reference = l.ref_client
JOIN Vehicule v ON v.immatriculation = l.vehicule
ORDER BY jour_de_location;


