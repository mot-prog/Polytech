--EX1 :
--q1:
select * from communes;
select commune,nom,insee,epci,superficie,ceil(superficie/5) as cat_sup 
from communes;
--q2:
select ceil(superficie/5) as cat_sup, count(*) as nombre_communes ,avg(superficie) as superficie_moyenne from communes 
group by ceil(superficie/5)
order by cat_sup;
--q3:
select commune,nom,insee,epci,superficie,ceil(superficie/5) as cat_sup,pop_totale as pop_2016,ceil(pop_totale/1000.0) as cat_pop 
from communes join population using(insee)
where recensement=2016;
--q4:
--1:
select ceil(pop_totale/1000) as cat_pop, count(commune)as nb_communes, min(superficie) as sup_mi, max(superficie) as sup_max, trunc(avg(superficie),2) as sup_avg
from communes join population using(insee)
group by ceil(pop_totale/1000)
order by ceil(pop_totale/1000);
--2:
select ceil(pop_totale/1000) as cat_pop, count(commune) as nb_communes, min(superficie) as sup_mi, max(superficie) as sup_max, trunc(avg(superficie),2) as sup_avg
from communes join population using(insee)
group by ceil(pop_totale/1000)
having count(commune)>5
order by count(commune) desc;


--EX2 :
create view comm_2012 as
select insee, nom, pop_totale as pop_2012
from communes
natural join population
where recensement=2012;	

select * from comm_2012;

drop view comm_2012;

--q1:
--1:
create view comm_2016 as 
select commune,nom,insee,epci,superficie,ceil(superficie/5) as cat_sup,pop_totale as pop_2016,ceil(pop_totale/1000.0) as cat_pop 
from communes join population using(insee)
where recensement=2016;

--Avec 'view' tout les attributs se mettent en rouge comme si il n'existaient pas, pourtant tout fonctionne.
select * from comm_2016;
--2 (q4 mais en 2016):
--2.1:
select ceil(pop_2016/1000) as cat_pop, count(commune) as nb_communes, min(superficie) as sup_mi, max(superficie) as sup_max, trunc(avg(superficie),2) as sup_avg
from comm_2016
group by ceil(pop_2016/1000)
order by ceil(pop_2016/1000);
--2.2:
select ceil(pop_2016/1000) as cat_pop, count(commune) as nb_communes, min(superficie) as sup_mi, max(superficie) as sup_max, trunc(avg(superficie),2) as sup_avg
from comm_2016
group by ceil(pop_2016/1000)
having count(commune)>5
order by count(commune) desc;

--EX3:
select comm_2012.nom, comm_2012.insee, trunc((cast(pop_2016 as decimal)/cast(pop_2012 as decimal))*100,1) as percentage_progression 
from comm_2012 join comm_2016 using(insee)
order by percentage_progression;
