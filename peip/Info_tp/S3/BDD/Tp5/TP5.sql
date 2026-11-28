--q1:
create table etapes (
numero serial primary key,
nom text not null
);
insert into etapes (nom) values ('Paris-Brest');
insert into etapes (nom) values ('Brest-Bordeaux');
insert into etapes (nom) values ('Bordeaux-Marseille');
insert into etapes (nom) values ('Marseille-Paris');
select * from etapes;

--q2&3:
create table temps (
id serial primary key,
dossard int not null,
etape int not null,
chrono interval not null,
foreign key(dossard) references coureurs(dossard),
foreign key(etape) references etapes (numero)
);
select dossard from coureurs;


--alter table temps add constraint fk1 foreign key(dossard) references coureurs(dossard);
--alter table temps add constraint fk2 foreign key(etape) references etapes (numero);

--q4:
alter table temps add constraint check_chrono check (extract(epoch from chrono) > 0
and extract(epoch from chrono) < 21600);-- ici on convertit le temps en seconde et on le compare à des temps en secondes.

insert into temps (dossard, etape, chrono) values (2,2,'5h');--pas de problèmes
insert into temps (dossard, etape, chrono) values (3,1,'6h');
--ERREUR: la nouvelle ligne de la relation « temps » viole la contrainte de vérification « check_chrono »
--Detail: La ligne en échec contient (5, 3, 1, 06:00:00).

--q5:
insert into temps (dossard, etape, chrono) values (3,3,'2h');
insert into temps (dossard, etape, chrono) values (4,4,'00:00:30');
insert into temps (dossard, etape, chrono) values (4,1,'5:59:59');
insert into temps (dossard, etape, chrono) values (4,2,'3:00:00');
insert into temps (dossard, etape, chrono) values (4,3,'0:02:00');

--q6:
create table copie_temps as select * from temps;
create table copie_etapes as select * from etapes;

delete from etapes; --on a un problème, le table 'temps' possède un foreign key associé à la table 'etapes',
--par consequent on ne peut pas supprimmer les valeurs de la table 'etapes' au risque d'affecter les valeurs de la table 'temps'.
delete from temps;

insert into temps (dossard, etape, chrono) values (1,1,'1h');--id = 21, l'id est conservé (on avait id=20 pour la dérnière valeur inseree (on peut le vérifier dans 'copie_temps').)

--q4:
delete from temps;
alter sequence temps_id_seq restart;

--q5:
delete from etapes;

--q6:
insert into etapes select * from copie_etapes;
insert into temps select * from copie_temps;

insert into temps (dossard, etape, chrono) values (3,2,'0:50:00');-- insertion pour tester la valeur de l'id. Comme on a restart le serial dans q4 l'id de la nouvelle insertion vaut 1.
--L'id de plus faible était 3. Que se passe-t-il si on continue d'insérer des données?
insert into temps (dossard, etape, chrono) values (2,1,'1:50:00');
insert into temps (dossard, etape, chrono) values (1,1,'2:10:00'); -- problème, l'id existe dejà -> la valeur ne peut pas être insérée. on solutionnera probablement le problème dans la suite du tp.

--q7:
select dossard, chrono, rank() over (order by chrono)
from temps join etapes on etapes.numero = temps.etape 
where etapes.numero = 1;

create view etape1 as 
select dossard, chrono, rank() over (order by chrono)
from temps join etapes on etapes.numero = temps.etape 
where etapes.numero = 1;
select * from etape1;

create view etape2 as 
select dossard, chrono, rank() over (order by chrono)
from temps join etapes on etapes.numero = temps.etape 
where etapes.numero = 2;
select * from etape2;

--q8:
select temps.dossard, coureurs.nom, equipes.nom, etape1.chrono as chrono1, etape1.rank as rank1, etape2.chrono as chrono2, etape2.rank as rank2
from temps join coureurs using(dossard)
join equipes on equipes.nom = coureurs.equipe 
left join etape1 using (dossard)
left join etape2 using (dossard);

--q9:
select distinct temps.dossard, coureurs.nom, equipes.nom, etape1.chrono as chrono1, etape1.rank as rank1, etape2.chrono as chrono2, etape2.rank as rank2, etape1.chrono + etape2.chrono as chrono_totale
from temps 
join coureurs using(dossard)
join equipes on equipes.nom = coureurs.equipe
left join etape1 using (dossard)
left join etape2 using (dossard);










