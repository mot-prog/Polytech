select * from scol.importation;

create table nature (
code_nature text primary key,
nature text not null);
 
create table region(
code_region text primary key,
region text not null);

create table academies(
code_acad text primary key,
academie text not null); 

create table departement(
code_dept text primary key,
departement text not null,
code_region text references region(code_region));

create table communes(
commune text not null,
code_commune text primary key,
code_dept text references departement(code_dept));

create table etablissement(
code_etab text primary key,
appellation text not null,
adresse text,
code_nature text references nature(code_nature),
code_commune text references communes(code_commune),
code_acad text references academies(code_acad));

drop table etablissement;
drop table nature;
drop table region;
drop table departement;
drop table academies;
drop table communes;


insert into nature
select distinct code_nature, nature from scol.importation;

insert into region 
select distinct code_reg, region from scol.importation; 

insert into academies 
select distinct code_acad, academie from scol.importation; 

insert into departement
select distinct code_dept, departement, code_reg from scol.importation; 

insert into communes
select distinct commune, code_commune, code_dept from scol.importation; 

insert into etablissement
select distinct code_etab, appellation, adresse, code_nature, code_commune, code_acad from scol.importation; 

select * from etablissement;

-- testons maintenant si on arrive à retrouver la table initiale en faisant des join sur toutes les tables créées.
select * from 
nature natural join 
etablissement natural join
region natural join
academies natural join
departement natural join
communes ;






