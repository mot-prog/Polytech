# 1er exemple :
* Structure d'un message : contient obligatoirement le type (`long type` > 0) et le contenu (`texte[TAILLE_MSG]`). La taille utile du message ne fait pas partie de la structure : on la spécifie en argument (`TAILLE_MSG`) lors des appels `msgsnd` et `msgrcv`.
* `if ((msgid = msgget(CLE_MSG, IPC_CREAT | IPC_EXCL | 0666)) == -1)` : création d'une file de messages (FDM).
    * `0666` correspond aux droits d'accès UNIX (lecture/écriture pour tous), ce n'est pas un port.
    * `IPC_CREAT | IPC_EXCL` impose une création exclusive : si la file existe déjà, l'appel échoue et renvoie `-1`.
    * En C, un appel système ne s'arrête pas tout seul en cas d'échec : il renvoie `-1`. Le `if (... == -1)` sert à intercepter cette valeur de retour pour afficher la cause avec `perror` et quitter le programme. (Attention : l'erreur dans le code initial était de tester `== 1` au lieu de `== -1`).
* `if ((n = fork()) == -1)` : duplication du processus.
    * `fork()` ne teste pas l'existence du fils : il crée le processus. En cas d'échec système, il renvoie `-1` (et non `1`).
    * `exit(1)` et `exit(2)` sont les codes d'état de sortie (*exit status*) renvoyés au terminal pour distinguer si l'échec vient de la création de la file ou du fork.
* `if (n == 0)` : branche exécutée par le fils (`n` vaut 0 dans le fils).
    * `msgrcv(msgid, &message, TAILLE_MSG, 1, 0);` : lecture du message.
        * Le paramètre `1` filtre la file pour extraire le premier message de type 1 envoyé par le père.
        * Le dernier paramètre `0` signifie « aucun flag » : l'appel est bloquant par défaut (on n'utilise pas `IPC_NOWAIT`).
    * `printf` : affichage du texte reçu dans le message.
    * Préparation de la réponse (l'ack / *acknowledgement* = accusé de réception) : on affecte `message.type = 2;` et on écrit `"msg reçu\n"` dans `message.texte`.
    * `msgsnd(msgid, &message, TAILLE_MSG, 0);` : envoi de l'ack dans la file. Le drapeau `0` active l'envoi bloquant par défaut (le processus patiente si la file est pleine).
    * Terminaison du fils : rien ne "tue" le fils ici, il arrive simplement au bout de son bloc `if` et quitte le programme.
* `else` : branche exécutée par le père (`n` contient le PID du fils).
    * Préparation et envoi de la requête : affectation du type 1 (`message.type = 1`), écriture de `"hello\n"` et émission via `msgsnd`.
    * Attente de l'ack : `msgrcv(msgid, &message, TAILLE_MSG, 2, 0);`. Le père filtre spécifiquement sur le type 2. Cela évite qu'il ne relise son propre message et assure qu'il attend la confirmation du fils.
    * Affichage de l'accusé de réception reçu.
    * `wait(NULL);` : synchronisation où le père bloque son exécution jusqu'à la fin du fils pour éviter de laisser un processus zombie.
    * `msgctl(msgid, IPC_RMID, 0);` : suppression définitive de la file dans le noyau. Le 3e paramètre attend un pointeur vers un buffer (`struct msqid_ds *`), inutile avec `IPC_RMID`, on passe donc `0` ou `NULL`.

# 2ème exemple : Les segments de mémoire partagée (SMP)

* `if ((shmid = shmget(CLE, NB * sizeof(int), IPC_CREAT | IPC_EXCL | 0666)) == -1)` : allocation du segment en mémoire noyau.
    * Même fonctionnement logique que pour les files de messages : `CLE` identifie la ressource, et le couple `IPC_CREAT | IPC_EXCL` garantit une création exclusive (l'appel échoue et retourne `-1` si la ressource existe déjà).
    * `NB * sizeof(int)` définit la taille allouée : avec $NB = 64$ et un type `int` codé sur 4 octets, la taille réelle du segment est de $64 \times 4 = 256\text{ octets}$.
    * `0666` définit les permissions UNIX d'accès au segment (lecture et écriture pour le propriétaire, le groupe et les autres utilisateurs).

* `if ((adr = (int *)shmat(shmid, 0, 0)) == (int *)(-1))` : attachement du segment à l'espace d'adressage virtuel du processus.
    * `shmat` ne crée pas la mémoire : il mappe la zone physique existante dans la table des pages du processus appelant (comme le ferait `mmap`).
    * Le second argument à `0` (ou `NULL`) délègue au noyau le choix de l'adresse virtuelle locale d'attachement (garantit la portabilité).
    * Le troisième argument à `0` applique les options par défaut (segment accessible en lecture et en écriture).
    * En cas d'échec de projection, l'appel retourne la valeur sentinelle `(void *)-1`.

* `srand(time(NULL));` : initialisation du générateur pseudo-aléatoire à partir de l'horloge système courante.

* `for (i = 0; i < NB; i++) printf("%d ", adr[i] = rand() % 100);` : initialisation et lecture du tableau.
    * `adr` est un pointeur unique pointant sur le premier entier du bloc contigu de 256 octets.
    * L'expression `adr[i]` applique l'arithmétique des pointeurs pour remplir séquentiellement les 64 entiers avec des valeurs entre 0 et 99, puis les affiche.

---

### Bilan conceptuel (CCL) :
* On a alloué un segment de **256 octets** dans la mémoire du noyau, permettant d'héberger un tableau partagé de 64 entiers.
* Contrairement aux variables C standards (sur la pile ou le tas) qui sont détruites à la fin du processus, les objets IPC System V possèdent une **persistance noyau** (*kernel persistence*) : les données restent stockées en mémoire physique après la fin de l'exécution.
* Pour qu'un autre processus lise ou modifie ces données, il ne peut pas utiliser la valeur du pointeur `adr` du premier processus (les espaces virtuels étant isolés). Il doit exécuter `shmget` avec la même clé `CLE`, puis son propre `shmat` pour projeter ce segment dans son propre espace virtuel.

### Pourquoi l'erreur `shmget: File exists` à la réexécution ?
* Le segment est conservé en RAM par le noyau Linux après la première exécution (vérifiable avec la commande shell `ipcs -m`).
* Au second lancement, l'option `IPC_EXCL` détecte que la clé `1000` est déjà réservée dans la table IPC du noyau et déclenche l'erreur `EEXIST` (affichée sous l'intitulé standard `File exists` par `perror`).
* Emplacement : le segment réside en RAM (espace mémoire du sous-système IPC du noyau Linux).
* Solution pour nettoyer la ressource :
    * En ligne de commande : `ipcrm -M 1000` (par la clé) ou `ipcrm -m <shmid>` (par l'identifiant).
    * En C : appeler `shmctl(shmid, IPC_RMID, NULL)` pour marquer le segment à détruire une fois le dernier processus détaché.

# Exemple 3 : Lecture d'un segment partagé existant

* `if ((shmid = shmget(CLE, NB * sizeof(int), 0666)) == -1)` : recherche et récupération de l'identifiant du segment existant.
  * **Absence de `IPC_CREAT` :** le processus se place en mode consultation pure (diapo 5, 1er cas). L'appel recherche la clé `CLE` (`1000`) dans la table globale des segments de mémoire partagée du noyau.
  * **Cas d'échec (`ENOENT`) :** si le premier programme (l'écrivain) n'a pas été exécuté préalablement, le segment n'existe pas en RAM. `shmget` retourne `-1` et `perror` affiche l'erreur standard `No such file or directory`.
  * **Contrôle de taille :** la taille spécifiée (`NB * sizeof(int)` = 256 octets) doit être inférieure ou égale à la taille réelle du segment existant sous peine de renvoyer l'erreur `EINVAL`.
  * `0666` : vérifie que le processus appelant dispose des droits de lecture/écriture définis sur l'objet IPC.

* `if ((adr = (int *)shmat(shmid, 0, 0)) == (int *)(-1))` : attachement du segment mémoire au processus lecteur.
  * Mappe la zone de mémoire physique (initialisée par le premier programme) dans une plage d'adresses virtuelles propre à ce deuxième processus.
  * Le 2e argument `0` délègue au noyau le choix de l'adresse de base virtuelle locale `adr`.
  * Le 3e argument :
    * Vaut `0` dans ce code : attachement par défaut en lecture/écriture.
    * Dans le cours (diapo 28), on utilise l'option `SHM_RDONLY` : protège le segment en lecture seule au niveau matériel (MMU). Toute tentative accidentelle d'écriture déclencherait un signal `SIGSEGV`.

* `for (i = 0; i < NB; i++) printf("%d ", adr[i]);` : parcours et restitution des données.
  * Parcourt les 64 entiers consécutifs stockés dans le segment et affiche les valeurs tirées aléatoirement par le programme précédent.

### Bilan conceptuel (CCL) :

1. **Découplage temporel et spatial :** Les deux programmes ne se connaissent pas, n'ont aucun lien de parenté (pas de `fork`), et peuvent être lancés à des moments complètement différents. La communication s'effectue via la persistance noyau de l'objet IPC.
2. **Fin de vie du segment :** Lorsque le programme de lecture se termine, le noyau détache automatiquement la mémoire virtuelle du processus (`nattch` passe à 0). Le segment physique, lui, reste en RAM avec son contenu tant qu'il n'est pas explicitement détruit via `shmctl(shmid, IPC_RMID, NULL)` ou par commande shell (`ipcrm -M 1000`).
