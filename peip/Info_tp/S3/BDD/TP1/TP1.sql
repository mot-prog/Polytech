-- Q 1 a :
select dossard, nom from coureurs;
-- Q 1 b :
select dossard, nom from coureurs order by dossard;
-- Q 1 c :
select dossard, nom, equipe from coureurs order by equipe, nom;
-- Q 1 d :
select dossard, nom, taille from coureurs order by taille;
-- Q 1 e :
select nom, dossard from coureurs where equipe = 'LavePlusBlanc';
-- Q 1 f :
select "nom", coureurs."dossard" from coureurs where equipe = 'LavePlusBlanc';
-- Q 1 g :
select nom, taille, equipe from coureurs where taille < 180;
-- Q 1 h :
select nom, taille, equipe from coureurs where taille < 180 order by taille;
-- Q 1 i :
select couleur from equipes;
-- Q 2 a :
select nom ' appartient à l''équipe '  equipe from coureurs;
-- Q 2 b :
select nom ' appartient à l''équipe '  equipe as "appartenance" from coureurs;
-- Q 2 c :
select upper(nom) as "nom maj", char_length(nom) as "longueur" from coureurs;
-- q2d:
select upper(nom) as "nom maj", char_length(nom) as "lg" from coureurs order by char_length(nom);
select upper(nom), char_length(nom) from coureurs order by char_length(nom);
-- q2e:
select dossard, initcap(nom) as nom, upper(left(equipe, 3)) ||''|| right(equipe, char_length(equipe)-3) as equipe from coureurs;

-- q3a:
select nom from coureurs where nom like 'a%';
-- q3b:
select nom from coureurs where nom like '%er%';
-- q3c:
select nom from coureurs where nom like '_____';
-- q3d:
select nom from coureurs where nom like '%a__';
-- q3e:
select nom from coureurs where nom like '%a__%';

-- q4a:
select taille/100 as taille from coureurs;-- renvoie 1 car ça effectue une division euclidienne.
--q4b:
select taille/100.0 as taille from coureurs;--
--q4c: 
select cast(taille/100.0 as float) as taille from coureurs;
--q4d:
select trunc(taille/100.0, 2) as taille from coureurs;

--q5a: il est cohérent de joindre les 2 tables sur l'equipe de "coureurs" et le nom de "equipes" car ces colonnes ont les mêmes données.
--q5b:
select dossard, coureurs.nom, equipes.nom as equipe, couleur from coureurs join equipes on coureurs.equipe = equipes.nom;
--q5c:
select coureurs.nom, directeur from coureurs join equipes on coureurs.equipe = equipes.nom;
--q5d:
select coureurs.nom, directeur from coureurs join equipes on coureurs.equipe = equipes.nom where equipes.directeur = 'Ralph';
--q5e:
select directeur from coureurs join equipes on coureurs.equipe = equipes.nom where coureurs.nom = 'alphonse';

--q6a:

