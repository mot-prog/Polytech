--Q1a :
select dossard, nom from coureurs;
--q1b :
select dossard, nom from coureurs order by dossard;
--q1c :
select * from coureurs order by equipe, nom ;
--q1d :
select * from coureurs order by taille;
--q1e:
select nom, dossard from coureurs where coureurs.equipe = 'LavePlusBlanc';
--q1f:
select nom, dossard from coureurs where coureurs."equipe" = 'LavePlusBlanc';
--q1g:
select * from coureurs where taille < 180;
--q1h:
select * from coureurs where taille < 180 order by taille;
--q1i:
select couleur from equipes;

--q2a:
select nom ||'appartient à l''équipe '|| equipe as "chaîne"
from coureurs;
--q2c:
select upper(nom) as "nom maj", character_length(nom) as "lg" 
from coureurs; 
--q2d:
select upper(nom) as "nom maj", character_length(nom) as "lg" 
from coureurs order by lg; 
select upper(nom) as "nom maj", character_length(nom) 
from coureurs order by character_length(nom);
--q2e:
select dossard, initcap(nom) as nom, upper(left(equipe, 3))||''||right(equipe,character_length(equipe)-3) as "equipe" 
from coureurs;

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

--q4a:
select taille/100 as taille from coureurs;-- renvoie 1 car ça effectue une division euclidienne.
--q4b:
select taille/100.0 as taille from coureurs;--ici cela effectue bien une division mais sans limite de décimales.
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
select coureurs.nom, directeur, dossard  from coureurs join equipes on coureurs.equipe = equipes.nom where equipes.directeur = 'Ralph';
--q5e:
select directeur from coureurs join equipes on coureurs.equipe = equipes.nom where coureurs.nom = 'alphonse';

--q6a:
insert into equipes values ('Nouvelle Équipe','orange','Archibald');
--q6b:
insert into coureurs (equipe, nom, taille, dossard) values ('Nouvelle Équipe','Simon','160','8');
insert into coureurs (equipe, nom, taille, dossard) values ('Nouvelle Équipe','Leon','199','9');

--q7:
 insert into equipes (couleur,nom) values ('orange','BurgerKing');
--q7a:
select * from equipes where directeur is null;
--q7b:
select * from equipes where directeur is not null;

--q8a:
update coureurs set taille = taille - 1 where equipe = 'PicsouBank';
--q8b:
update equipes set directeur = 'James' where directeur is null;

--q91:
select max(taille) as "taille maxi", trunc(avg(taille),1) as "taille moyenne" from coureurs; 
--q92:
select max(taille) as "taille maxi", trunc(avg(taille),1) as "taille moyenne", count(nom) as "nombre de coureurs"  from coureurs; 
--q93:
select count(nom) as "nombre d'équipes", count(directeur) as "nombre d'équipes avec directeur" from equipes;
update equipes set directeur =  'James'  where directeur is null;-- pour tester 

--q10:
create table visites (dossard int not null, quand date not null, primary key (dossard),
foreign key (dossard) references coureurs (dossard)
);
insert into visites (dossard, quand)
values (5 , '2020-08-12') , (2 , '2020-09-03' );
--q101:
select coureurs.dossard, nom, quand
from coureurs left join visites on coureurs.dossard = visites.dossard 
order by dossard;
--q102:
select nom from coureurs 
left join visites on coureurs.dossard = visites.dossard 
where quand is null;
 
