>diapo 88

**Latence**: temps entre la demande d’une donnée et sa mise à disposition sur le bus mémoire
**bande passante :** taux de lecture ou écriture en mémoire (octets/seconde).

Latence et bande passante permettent de caractériser une mémoire.

## Hiérarchie mémoire
![[Hiérarchie.jpg]]
**Cache off chip**: cache externe au microcontrôleur, sur la PCB. 
**Mémoire centrale :** SSD
**Stockage magnétique :** HDD
**Archivage (=données froides):** Mémoire non alimentée. Sert très peut, est récupérée par des 'bras robotiques' quand elle nécessaire => très lent mais très durable.
Robots viennent mettres physiquement des **cassesttes**, et viennent les imbriquer dans des emplacements dédiés.
Très utilisé dans l'industrie : peut chère car ne consomme pas d'énergie quand c'est pas utilisé.

### RAM : Random Access Memory
- **Définition :** Mémoire à accès aléatoire. Cela signifie que la vitesse d'accès est identique peu importe l'emplacement physique de la donnée en mémoire. Cela s'oppose aux accès séquentiels (comme les bandes magnétiques).
- **Volatilité :** Généralement volatile, c'est-à-dire que son état logique (les données) est perdu si la mémoire n'est plus alimentée en énergie.
- **Rôle :** Espace de travail principal du processeur lors de l'exécution d'un programme (stockage du code en cours d'exécution, de la pile/stack et du tas/heap).

### SRAM : Static RAM
- **Caractéristiques de lecture :** Lecture non destructive, très rapide et avec très peu de latence.
- **Avantages :** N'a pas besoin d'être rafraîchie périodiquement, la donnée reste stable tant qu'il y a du courant.
- **Inconvénients :** Prend beaucoup de place sur le silicium (à cause des 6 transistors par bit), ce qui la rend très chère et limite sa densité.
- **Cas d'usage :** Très utilisée pour les mémoires caches des processeurs (L1, L2, L3) et comme mémoire de travail principale dans les petits microcontrôleurs (où la RAM est de l'ordre de quelques kilo-octets).

### DRAM : Dynamic RAM
- **Densité :** Pour une surface de silicium égale, la capacité de stockage est environ 4 fois supérieure à celle d'une SRAM.
- **Mémorisation :** Repose sur un phénomène électrique, précisément la conservation de la charge dans un condensateur.
**Contraintes physiques :**
- **Rafraîchissement :** Un condensateur se décharge naturellement avec le temps ("fuite"). Il faut donc un circuit annexe pour lire et réécrire périodiquement (rafraîchir) la mémoire, sinon la donnée est perdue, même sous tension.
- **Lecture destructive :** L'action de lire la donnée vide le condensateur. Cela nécessite de réécrire la valeur immédiatement après l'avoir lue.
- **Temps de cycle :** À cause de cette étape de réécriture/précharge, le temps de cycle (le temps à attendre avant de pouvoir refaire une lecture) est strictement supérieur au temps d'accès initial (et non inférieur).
- **Cas d'usage :** Mémoire centrale (les barrettes de RAM d'un PC ou d'une carte type Raspberry Pi) car elle offre un excellent compromis entre grande capacité et faible coût.

### Mémoire cache 
- **Objectif :** Rapprocher physiquement les instructions et les données les plus utilisées du CPU pour gagner du temps de traitement et pallier la lenteur de la mémoire centrale (ex : passer d'un temps d'accès de 50ns à 10ns).
- **Comportement :** Comportement matériel similaire à la RAM (souvent de la SRAM ultra-rapide).
- **Anticipation (Pré-chargement) :** Le cache ne prend pas seulement l'octet demandé, il prend également le contenu des adresses adjacentes qu'elle pointe (chargement par "lignes de cache"). Cela repose sur le principe de _localité spatiale_ : si un programme lit une adresse, il y a de fortes chances qu'il lise l'adresse suivante juste après (très vrai lors du parcours de tableaux en C).

