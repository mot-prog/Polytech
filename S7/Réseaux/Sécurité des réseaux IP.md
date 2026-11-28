# Sécurité des réseaux IP

## Les IoT : une grande faille de sécurité

Les objets connectés (IoT) constituent une très grande faille de sécurité.

- **Ampoule connectée (Philips)** : une ampoule jetée a été récupérée, ce qui a permis d'accéder au réseau Wi-Fi d'un particulier.
- **Casino** : dans un aquarium, un capteur de température connecté en Wi-Fi a permis à un hacker d'accéder à la base de données (BDD) du casino via cette faille.

## Firefox et l'open source

Comme Firefox est open source, dès qu'une mise à jour de sécurité est publiée, les hackers font un diff entre les deux versions pour essayer de trouver la faille et hacker les utilisateurs n'ayant pas encore fait la mise à jour.

Firefox est submergé par les pull requests : beaucoup plus de personnes pensent désormais savoir corriger du code grâce à l'IA. L'équipe a donc beaucoup plus de choses à trier qu'avant, car beaucoup de pull requests sont négligeables ou inutiles (ex. : la non-initialisation d'une variable alors que ce n'est pas nécessaire).

## Autres exemples de failles

- **Voitures** : prise de contrôle du système de freinage via le Wi-Fi.
- **Smart grid** : énergie répartie intelligemment sur un réseau d'une ville. On peut prendre le contrôle du système et désactiver des zones d'approvisionnement.

## Définir le niveau de sécurité d'un bien du SI

Comment définir le niveau de sécurité d'un bien du SI ? Comment évaluer si ce bien est bien sécurisé ?

**DIC = Disponibilité, Intégrité, Confidentialité.**

Un critère est couramment ajouté au DIC : c'est la **Preuve** — traçabilité, authentification et imputabilité.

## Outils pour se protéger

- **Firewall (pare-feu)** : on filtre les ports entrants et sortants.
- **Répartiteur de charge** : plusieurs serveurs pour répartir la charge.
- **Antivirus** : on peut l'avoir en local ou directement sur un flux réseau en ligne.
- **IDS et IPS** : Intrusion Detection System et Intrusion Prevention System. Ce sont des services IA entraînés spécialement pour ces tâches.
- **VPN** : le trafic est chiffré, mais uniquement sur le flux du VPN — de la machine jusqu'au VPN c'est chiffré, mais pas du VPN au site.
- **Segmentation** : diviser son réseau en deux réseaux distincts (et un virtuel).