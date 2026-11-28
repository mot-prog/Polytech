Paire différentielle D+- : On regarde les signaux entre les 2 pairs. Alimentés en 3.3V.

#### USB-C :
* 4 pairs différentielle 
* 2 liaisons série haute vitesse.
* **GND + VBUS** : permettent de récupérer la puissance sur le port.
* **CC1 + VCONN** : pair différentiel. Permet de dialoguer via cette paire en demandant la tension dont il a besoin (micro contrôleur intégré au port).
* **SBU1 + SBU2** : 6eme pair différentiel -> pas de fonctions particulières. On peut en faire ce qu'on veut.

Un **contrôleur** initie toujours la conversation par rapport à un **périphérique.**
>[!example] Clavier
>Va attendre que le microcontrôleur fasse de scan des interruptions avant d’exécuter la demande du clavier. 
>Test :  On branche 2 claviers en meme temps sur le meme pc. Quand on appuis sur MAJ sur l'un la lumière de l'autre s’éteint et se rallume en meme temps que le premier.

# Classe des périphérique : 
<table border="1" style="border-spacing:0;" class="cellpadding1"><tbody><tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> <span style="font-weight:bold">Classe</span></td><td style="text-align:left;border:solid 1px;white-space:nowrap"><span style="font-weight:bold">Description</span></td><td style="text-align:left;border:solid 1px;white-space:nowrap"><span style="font-weight:bold">Exemple</span> </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 00h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Inconnu</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Spécifique </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 01h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Audio</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Carte son </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 02h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Communications</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Carte réseau </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 03h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Human interface device (HID)</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Clavier </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 05h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Physical Interface Device (PID)</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Equipement à retour de force </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 06h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Image</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Webcam </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 07h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Printer</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Imprimante </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 08h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Mass storage</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Clef USB </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 09h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">USB hub</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Répéteur USB </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 0Bh</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Smart Card</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Lecteur de carte </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 0Dh</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Content security</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Lecteur d’empreinte digitale </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 0Eh</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Video</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Webcam </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> 0Fh</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Personal Healthcare</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Tensiomètre </td></tr>
<tr><td style="text-align:left;border:solid 1px;white-space:nowrap"> E0h</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Wireless Controller</td><td style="text-align:left;border:solid 1px;white-space:nowrap">Adaptateur Bluetooth </td></tr>
</tbody></table>


```bash
Bus 001 Device 001: ID 1d6b:0002 Linux Foundation 2.0 root hub
Bus 001 Device 002: ID 04f2:b62a Chicony Electronics Co., Ltd HP Webcam
Bus 001 Device 003: ID 0bda:b00a Realtek Semiconductor Corp. Realtek Bluetooth 4.2 Adapter
Bus 001 Device 008: ID 25a7:fa61 Areson Technology Corp Elecom Co., Ltd MR-K013 Multicard Reader
Bus 001 Device 009: ID 1532:0098 Razer USA, Ltd Razer DeathAdder Essential
Bus 002 Device 001: ID 1d6b:0003 Linux Foundation 3.0 root hub
```
**ID**  fabriquant : produit
**Device** : ...  Seul numéro unique du périphérique. 
(lsusb -vvvv -d id)
**Interface** : classe du périphérique 
**Endpoint descriptor** :  point d'accès ->adresse avec laquelle on communique. Le bit de poids fort permet d'indiquer si on est un canal IN ou OUT (DDR sur l'AVR).  **bInterval** : vient scruter le périphérique tout les x ms.

>[!remarque]
>Lors de l’expérience précédente on a vu que le clavier pouvais être contrôlé par le PC. Or quand on regarde sa description on voit que c'est un périphérique INPUT. Comment ? $\rightarrow$ Pour tout les périphériques USB, il y a un end point 0 qui permet aux périphériques d'être IN et OUT en même temps. 
>Pourquoi on utilise pas que ce bit 0? $\rightarrow$ car il se comporte comme un interrupt donc une priorité trop importante pour être utilisée tout le temps.

![](https://rex.plil.fr/Enseignement/Systeme/Systeme.PSE/Arbres/usbtree.png)

# Communication : 

#### Modes de communications :
* Par **interruption** (le plus courant).
* **Isodromique** : débit réservé (vidéo)
* **Volume** : débit maximale (transfert)
* **Contrôle commande courte** avec réponse(souris, clavier).

Ordre de communication :
1. A qui je m'adresse (add)
2. J'envoie les octets.

