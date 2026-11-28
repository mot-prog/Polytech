---
title: "CR automat tp1"
author: "Moïse Terrier"
date: "2025-11-22"
geometry: "a4paper, margin=1in"
lang: fr
numbersections: true
header-includes:
  - \usepackage{setspace}
  - \doublespacing
  - \usepackage{fontspec}
  - \setmainfont{DejaVu Serif}

---   

# Cuve_Speedgoat

Soit une cuve de volume $V$. Un débit $Q_e$ sort d’une source d’entrée d’eau coulant dans cette cuve. Soit $h$ la hauteur de l’eau dans cette cuve. $Q_s$ est le débit de sortie, $S$ la section de sortie et $P_0$ la pression sur la section $S$.

On sait que
\begin{equation*}
Q_e(t) - Q_s(t) = \frac{dV}{dt} = S \cdot \frac{dh(t)}{dt}
\end{equation*}

D'où l'expression du débit de sortie :
\begin{equation}
Q_s(t) = \frac{P_0-0}{R_v} = \frac{\rho g h(t)}{R_v}.
\end{equation}
Avec $\rho$ la masse volumique de l'eau, $g$ l'accélération de la pesanteur, et $R_v$ la résistance hydraulique.

En substituant $Q_s(t)$ dans la première équation, on obtient l'équation différentielle décrivant l'évolution de la hauteur $h$:
\begin{equation*}
S \frac{dh(t)}{dt} + \frac{\rho g h(t)}{R_v} = Q_e(t)
\end{equation*}

En passant en Laplacien (transformée de Laplace), et en notant $H(p)$ et $Q_e(p)$ les transformées de Laplace de $h(t)$ et $Q_e(t)$ (en supposant les conditions initiales nulles), on obtient la fonction de transfert $W(p)$:
\begin{equation*}
W(p) = \frac{H(p)}{Q_e(p)} = \frac{R_v}{R_v S p + \rho g}
\end{equation*}

Cette fonction de transfert peut être mise sous la forme canonique d'un système du premier ordre :
\begin{equation}
W(p) = \frac{R_v / \rho g}{\frac{R_v S}{\rho g} p + 1} = \frac{K}{T p + 1}
\end{equation}
Où $K = \frac{R_v}{\rho g}$ est le gain statique et $T = \frac{R_v S}{\rho g}$ est la constante de temps du système.

On a :
$$
S(p) = H(p)U(p) = \frac{KU}{p(1 + Tp)}
$$
Décomposition en éléments simples :
$$
S(p) = \frac{a_1}{p} + \frac{a_2}{1+Tp}
$$

Avec $a_1 = KU$ et $a_2 = -KUT$.

On obtient :
$$
S(p) = \frac{KU}{p} - \frac{KUT}{1+Tp}
$$

On passe à la transformée inverse :
\begin{equation}
S(t) = KU - KUe^{-\frac{t}{T}} = KU[1-e^{-\frac{t}{T}}]
\end{equation}

**Si $t \gg T$ :** $S(t) \approx KU$

**Si $t = T$ :** $S(t) = KU[1-e^{-1}] \approx 0.63 \cdot KU$

<u>Pour trouver le gain k :</u>
On prend un t assez grand pour être en régime stationnaire, puis $K = \lim_(t \to +\infty) \frac{S(t)}{U}$
On retrouve par simulation $K \approx 4.3$

<u>Pour trouver $\tau$ (le temps caractéristique) :</u>
On sait que $S(\tau) = K*U*[1 -e^{-1}] = 0.63*K*U$ soit $63\,\% $ de $K*U$
$\implies \tau$

**Etudes des zéros et pôles**
![test](./Pole0.png){width=80%}
$\implies$ Un unique pôle : $- 0.0106$ .
$\implies$ Aucun zéro car le numérateur est constant $(K)$.

<u> Le systèmes est-il en boucle ouverte ?</u>
Le système est en **boucle ouverte** car **aucune mesure de la sortie n'est utilisée pour corriger l'entrée**. Certe le diagramme schéma-blocs présente un capteur de hauteur mais il n'a pas été utilisé pour l'instant.

**Diagramme fréquentiel (diagramme de Bode)**
![image](./Bode_diagram.png){width=80%}
Système stable

**<u> Détermination de l'intervalle des valeurs du régulateur Kp :</u>**

![Schéma bloc du système automatique à boucle fermé](./Schema_block.png){width=80%}
(résolution sur feuille)
<u>D'après le critère de Routh :</u>
le système de $1^{er}$ ordre est stable si $ k > 0$ et $\frac{\tau}{k} > 0$

Essayons de simuler avec un $k$ négatif (ici $k = -1$) pour voir si le systèmes est instable :

![](./instable.png){width=80%}

<u>Validation de l’intervalle de $k$ avec trois valeurs différentes sur le diagramme de Nyquist</u>
![](./Nyquist_diagram.png){width=80%}
<span style="color: orange;">$k=5$</span> $\quad$ <span style="color: purple;">$k=10$</span> $\quad$<span style="color: lightgreen;">$k=15$</span>

Il faut régler le PID en P (proportionnel) puis on le met à une valeur de 1:
Cela donne pour 3 valeurs de $k$ :

<u>$k=1$</u>
![image](./k1.png){width=80%}

<u>$k=20$</u>
![image](./k20.png){width=80%}

<u>$k=100$</u>
![image](./k100.png){width=80%}

<u>Rq :</u>
Plus on augmente $k$, plus on atteint la consigne rapidement et précisément. Néanmoins, l'erreur est conservée et on atteint la consigne plus rapidement.

Or, comment peut-on savoir les valeurs limites de débit que la pompe peut emmagasiner. En effet si on suit le schéma suivant ($k = 100$) on atteint la consigne quasiment instantanément. En pratique, la pompe ne pourrait pas supporter de tels débits.
Pour cela, on utilise le critère de Routh.

Avec $k = $
On simule :

![](./simulink.png){width=80%}

Ensuite, on implémente notre $k$ dans le simulink et on lance la simulation :

![](./perturbation.png){width=80%}

Initialement, les vannes V2 et V3 sont fermés et la vanne V1 est ouverte. On observe comme précédemment une courbe croissante se stabilisant à la consigne. 
Puis on ouvre V2 et V3 et on ferme V1. On remarque une "bosse" car le niveau dans la cuve 1 augmente légèrement car V1 a été fermé avant l'ouverture de V3.
Puis la courbe se stabilise sur la consigne.

On applique maintenant un retard :

![](./retard_et_2nd_ordre.png){width=80%}

<u>$\underline{1^{ere}}$ partie :</u>

Comme on peut le voir, le retard applique une courbure sinusoïdale ce qui s’explique. Quand le retour indique qu’il faut remplir, le retard fait qu’on a une courbe descendante. Et vis versa quand le retour indique qu’il faut arrêter de remplir.

<u>$\underline{2^{eme}}$ partie :</u>

On ouvre la vanne centrale, on ferme V1 et on ouvre V2. La deuxième cuve se remplit, on a un signal sinusoïdal. Ce signale est différent, car il y a de nombreuses perturbations comme la longueur supplémentaire ou la différence de débit entre V1 et V2. A la fin
on enlève le retard et la courbe redevient constante à environ $10\,\%$ de la consigne.

On utilise maintenant un **PI** :

![](./PID.png){width=80%}

<u>$\underline{1^{ere}}$ partie :</u>

On remarque que l’erreur est presque nulle et que la consigne est atteinte parfaitement.

<u>$\underline{2^{eme}}$ partie :</u>

On ouvre V2, ferme V1 et ouvre V3, cela baisse la hauteur, lors de l’ouverture ce qui est
parfaitement normal. Mais contrairement à avant, le deuxième ordre est aussi très proche de
la consigne avec une erreur proche de 0.

<u>$\underline{3^{eme}}$ partie :</u>

On applique un retard. On obtient le même résultat qu’avant mais cette fois ci centrée sur la
consigne. 

