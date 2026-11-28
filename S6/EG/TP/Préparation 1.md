## Sommaire

- [A) Bloc émetteur IR](#^a)
    - [1) Caractéristiques de la LED-IR](#^a1)
    - [2) Dimensionnement de la résistance R](#^a2)
    - [3) Puissance dissipée et optimisation](#^a3)
- [B) Bloc récepteur IR + information visuelle](#^b)
    - [1) Seuils de tension et courants maximaux](#^b1)
    - [2) Allumage simultané des LED](#^b2)
    - [3) Calcul de $R3_{min}$](#^b3)
    - [4) Tension de sortie Vs et états logiques](#^b4)
    - [5) Puissance maximale du phototransistor](#^b5)
    - [6) Droite de charge du transistor T1](#^b6)
    - [7) Calcul de $R1_{min}$ pour la protection de T1](#^b7)
    - [8) Saturation de T2 et calcul de $R2_{max}$](#^b8)

<div style="page-break-after: always;"></div>

## a) Bloc émetteur IR ^a
#### 1) Caractéristiques de la LED-IR ^a1
- On relève dans la data sheet un courant continu $I_{max} = 100 mA$ 
- $V_{seuil} = 1.1V$
 ![[VminIRLED.png]]

#### 2) Dimensionnement de la résistance R ^a2
La tension de seuil de la diode est de $1.1V$. On a une alimentation de $5V$, donc on a une tension $V_R = 3.9V$ aux bornes de R pour ne pas avoir une tension $V_d$ de la diode supérieur à sa tension de seuil. 
Il suffit d'appliquer la loi d'ohm $V_R = R*I$ et on a R  = $\frac{V_R}{I_{max}} = \frac{3.9}{0.1} = 39 \ohm$ 

#### 3) Puissance dissipée et optimisation ^a3
$$P_R = R*I² = 39*0.1² = 0.39W$$
Cette puissance est supérieur à celle indiquée dans le PDF ($0.25W$). 

Pour diminuer la puissance dissipée dans la résistance, on peut faire une résistance équivalente en 2 résistances en parallèles de même valeurs. 
On veut $$R_a // R_a = 39 \ohm \iff \frac{2R^2_a}{R_a} = 39\ohm \iff R_a = \approx 19,5\ohm$$
## b) Bloc récepteur IR + information visuelle ^b

#### 1) Seuils de tension et courants maximaux ^b1
**Tensions de seuil :**
- LED rouge : $1.6V$
![[VminLEDROUGE.png|246]]
- LED verte : $2V$
![[VminLEDVERTE.png|264]]
- Diode signal : $0.6V$  
**Courants max :**
- LED rouge : $30 mA$
![[ImaxLEDRouge.png]]
- LED verte : $30 mA$
![[ImaxLEDVerte.png]]
- Diode signal : $300mA$
![[imax_diode.png]]
#### 2) Allumage simultané des LED ^b2
La LED rouge à une tension inférieur à celle de la LED verte. Donc, Si on les mets simplement en // le courant ira toujours dans la LED rouge car le potentiel est moins élevé.
#### 3) Calcul de $R3_{min}$ ^b3
$$R3_{min} = \frac{V_{CC} - V_{seuil}}{I_{max}} = \frac{5 - 2}{0.02} = 150 \ohm$$

On a pris 140$\ohm$ pour le TP.
#### 4) Tension de sortie Vs et états logiques ^b4
- **Fumée non détectée :**
T2 est donc ouvert et laisse passer le courant.
La tension dans la branche de la LED rouge est de $1.6 + 3*0.6 = 3.4V$.
La tension dans la branche de la LED verte est de $2V$.
Donc naturellement la branche de la LED verte conduit car elle a une tension plus faible. Donc la **LED verte est allumée et la LED rouge est éteinte.**

- **Fumée détectée:**
T2 ne conduit plus donc la branche de la LED verte n'est plus alimentée. Donc la LED rouge est forcément alimentée.
$\longrightarrow$ **LED verte éteinte, LED rouge allumée.**
#### 5) Puissance maximale du phototransistor ^b5
![[powermax_transistor.png]]

#### 6) Droite de charge du transistor T1 ^b6
Comme on néglige le courant de la base de T2 on en déduit que tout le courant de l'émetteur de T1 passe dans R1.
On a la maille :
$$V_{CC} = V_{CE1} + R1*I_{CE1} \implies I_{CE1} = - \frac{1}{R1}V_{CE1} + \frac{1}{R1}V_{CC}$$

![[DDC_fummée]]
#### 7) Calcul de $R1_{min}$ pour la protection de T1 ^b7
$$P_{diss} = V_{CE1}*I_{CE1} < 100 mW$$ $$\iff -\frac{1}{R1}V²_{CE1} + \frac{1}{R1}V_{CC}V_{CE1} < 100 mW$$ $$\iff R1 > \frac{V_{CE1}(V_ {CC}-V_{CE1})}{0.1}$$ 
$\implies$ $R1_{min} = 10V_{CE1}(V_ {CC}-V_{CE1})$ 
>[!SUCCESS] correction
>R1min = 62.5$\ohm$ 

#### 8) Saturation de T2 et calcul de $R2_{max}$ ^b8
$\beta_{min} = 200$
![[Beta transistor  prep.png]]

$V_{BE} = 0.7V$
![[VBE sat prep1.png]]

Soit $I_{B2}$ le courant entrant dans la base de T2 et $I_{C2}$ le courant sortant du collecteur de T2.
Pour que T2 soit saturé, il faut que son courant de base $I_{B2}$ respecte la condition :

$$I_{B2} \ge \frac{I_{C2(sat)}}{\beta}$$

Ici $I_{C2(sat)} = I_{max} = 20mA$.
Donc **$I_{B2(min)} = \frac{0.02}{200} = 100\micro A$**  
On choisit la valeur la plus faible de $I_{C1} (8mA)$ pour déterminer la valeur max de R2 (courant le plus faible que peut aspirer T2 avec $R2_{max}$).

**Maille :**
$$V_{R1} = V_{R2} + V_{BE(sat)}$$ $$\iff R1*I_{R1} = R2_{max}*I_{B2(min)} + V_{BE(sat)}$$
 $$\iff R2_{max} = \frac{R1*I_{R1}-V_{BE(sat)}}{I_{B2(min)}}$$
 $$\iff R2_{max} = \frac{100*(0.008-0.0001)-0.7}{0.0001}$$
 $$\iff R2_{max} = 900\ohm$$
 >[!SUCCESS] correction
>R2 <= 1,9k$\ohm$ 

