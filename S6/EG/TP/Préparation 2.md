- [1) Dimensionnement du trigger de Smith](#^q1)
    - [Calcul du rapport de résistances (k)](#^q11)
    - [Détermination de la tension de référence $V_0$](#^q12)
    - [Choix des composants](#^q13)
- [2) Conception de la tension $V_0$](#^q2)
- [3) Fonction de transfert $Vs = f(Ve)$](#^q3)
### 1) Dimensionnement du trigger de Smith ^q1
Nous avons un comparateur à deux seuils.
On applique Millman au point $V(+)$ :
$$V(+) = \frac{\frac{V_e}{R_1} + \frac{V_s}{R_2}}{\frac{1}{R_1} + \frac{1}{R_2}}$$
$$\iff V(+) = \frac{R_2 V_e + R_1 V_s}{R_1 + R_2}$$
et $$V(-) = V_0$$
On suppose qu'on a un AOP idéal donc $i(+) = i(-) = 0 A \implies V(+) = V(-) = V_0$
donc $$V_e = V_0 \left(1 + \frac{R_1}{R_2}\right) - V_s \frac{R_1}{R_2}$$

#### Calcul du rapport de résistances (k) ^q11

On pose $k = \frac{R_1}{R_2}$. Les deux seuils de basculement sont définis par les tensions de saturation de la sortie $V_s$ : $+V_{cc} = +5\text{V}$ et $-V_{cc} = -5\text{V}$ 

- **Seuil Haut ($V_H=  -V_{CC}$) :
$$(1) \quad V_H = V_0(1 + k) - (-V_{cc})k = V_0(1 + k) + 5k = 3.5V$$
- Seuil Bas ($V_L = +V_{CC}$) : 
$$(2) \quad V_L = V_0(1 + k) - (+V_{cc})k = V_0(1 + k) - 5k = 2.5V$$
(1) - (2) $\iff$ $$V_H - V_L = (V_0(1+k) + 5k) - (V_0(1+k) - 5k)$$
$$3.5 - 2.5 = 10k$$
$$1 = 10k \implies \mathbf{k = 0.1}$$
#### Détermination de la tension de référence $V_0$ ^q12

Pour isoler $V_0$, on additionne les deux équations :

$$V_H + V_L = 2V_0(1+k)$$

$$3.5 + 2.5 = 2V_0(1 + 0.1)$$

$$6 = 2.2V_0 \implies \mathbf{V_0 = \frac{6}{2.2} \approx 2.73\text{V}}$$
#### Choix des composants ^q13

Si on pose $R_1 = 10k\Omega$ alors  $R_2 = \frac{R_1}{k} = \frac{10000}{0.1} = \mathbf{100\text{k}\Omega}$.  

### 2) Conception de la tension $V_0$ ^q2

Le but est de créer une référence de tension stable à partir de l'alimentation continue. Le montage approprié est le **pont diviseur de tension**.
On place deux résistances $R_1$ et $R_2$ en série entre $+V_{cc}$ et la masse. La tension $V_0$ est récupérée au point milieu entre les deux résistances.
![[divtension]]

### 3) Fonction de transfert $Vs = f(Ve)$ ^q3
$$V_s = \begin{cases} +5V & \text{si } V_e > 3,5V \text{ ou si } V_e \text{ diminue depuis le haut jusqu'à } 2,5V \\ -5V & \text{si } V_e < 2,5V \text{ ou si } V_e \text{ augmente depuis le bas jusqu'à } 3,5V \end{cases}$$
![[cycle]]