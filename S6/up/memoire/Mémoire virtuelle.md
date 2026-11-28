>diapo 61

$\approx$  4GB dans un OS Linux
![[Virtuelle.jpg|621]]
Fonction recursive => augmente la taille de la Stack.
Un linux laisse virtuellement 1GB opour l'espace d'appel de l'OS. 

DATA : int global = 4; int main(){....}
![[Page]]

#### Utilité : 
Utiliser de mémoiree virtuelle n'a de sens que dans l'embarque : on utilise des adresses pour optimiser la mémoire. 
Les développeurs ne se préocupes pas de ça car ils ont énormément de RAM. 
## Allocation non contiguë
On est pas obligé de mettre les morceaux dans l'ordre.

### Pagination :
adresse manipulées par le programme = adresse logiques. : constitue l'espace d'adressage logique. On découpe la mémoire en bloque.
On va pouvoir la séparer en 2 : Numéro de page et adresse dans la page.
![[Pagination.jpg]]
>[!example] Fonctionnement
>MemVirtuelle = 32 bits ($\approx 4GB$)
>MemPhysique = 20bits ($\approx 1MB$)
>Les pages font $\approx 4Ko$ soit $2^{12}$ donc $\longrightarrow$ 12 bits de décalage => MemPhysique = 20-12 = 8 bits d'adresse de page. 
>![[ex_pagination]]
>Pour faire la jonction, on ne touche pas aux **12 bits de décalage** : ils indiquent où se trouve la donnée à l'intérieur d'un bloc de 4 Ko ($2^{12}$), que ce soit en virtuel ou en physique.
>La MMU traduit seulement la partie 'Page'. Elle prend le **numéro de page virtuelle** (sur 20 bits) et regarde dans sa table pour trouver la page physique correspondante (sur **8 bits**).

 >[!tip] A quoi (contre feur) sert la pagination ?
 >Au final, on forme une adresse physique de **20 bits** (8 bits de page + 12 bits de décalage), ce qui permet de faire tenir un programme 'virtuellement' immense dans une RAM physiquement plus petite. 
 >Ici le programme va prendre 1Mb de la **RAM** pour adresser la page dont le programmer à besoin à l'instant t. Ensuite l'OS prend le relaie :
 >Il pend une page plus utilisée dans la **RAM** et va chercher la page correspondante qui est stockée dans la mémoire virtuelle qui elle est stockée physiquement sur le disque dur ou le SSD (*l'OS utilise un algorithme commme **FIFO** ou **LRU** (voir ci-dessous)*). Pendant ce temps les 4Bb de page squi ne sont pas utilisées 'dorment' dans la mémoire morte (HDD, SSD...).
 
 
 
 



### Segmentation : 
technique pour séparer différentes parties du programme <=> CHAPITRES.
On peut faire varier la taille (page = fixe). Un segment à une taille variable. 
Méthode :
![[methode_segm.jpg]]

### FIFO : *first in first out*
Gestion d'une liste de page => retrait de la page en tête de liste et ajout de la nouvelle queue.
![[FIFO.jpg]]
**Anomalie de Balady**: Plus il y a de pages plus il y a de problèmes.
![[Belady.jpg]]
**Algorithme optimal** :
![[Optimale.jpg]]
**LRU**: *Least Recent Used*
![[LRU.jpg]]

