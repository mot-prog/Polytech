header-includes: |
  \setcounter{page}{2}
  header-includes: |
  \usepackage{fancyhdr}
  \pagestyle{fancy}
  \fancyfoot[LE,RO]{\thepage}     




>15

**Capteur actif**: Doit être alimenté pour fonctionner (photo diode).
**Capteur passif**: pas besoin d'être alimentée. Capteur de pression/ Resistance flexible : sa résistance change avec un changement mécanique et non électrique. => DIAPO 16

>19

**Ordres de grandeur**: 
* RGénérateur ~ 50 $\ohm$
* Roscillo ~ 1M $\ohm$ 
Ro>> Rg pour qu'il y ait très peut de courant et la mesure soit la plus proche que celle mesurée.

  * $Vm = \frac{(Rx//(2Rf + Rc))E}{RS + R1 + Rx//(2Rf + Rc)}$
  $Rx<<Rc => Rc \approx +\infty$. Donc on peut considérant un circuit ouvert.        
  * $Vm = \frac{Rx.E}{R1 + Rs + Rx}$
  * $Vm = \frac{Rx.E}{R1 + Rx}$
  * $Vm \neq \alpha Rx$ ici car $\alpha$ dépend de $Rx$.

>20
  
$\Delta RX = Rx0 + \Delta Rx$    
**Sans variations** : $Vm0 = \frac{Rx0.E}{R1 + Rx0}$
**Avec variations** : $Vm0 + \Delta Vm = \frac{(Rx0+\Delta Rx).E}{R1 + Rx0 + \Delta Rx}$ 
$\rightarrow \Delta Vm = Vm - Vm0 = \frac{E}{4}.\frac{\Delta Rx}{Rx0}$

>23

# Montage en pont
---
* $Vm = Va - Vb$ ;  $Rs = 0 \implies Vs = E$ 
$Va = \frac{Rx}{Rx + R3}E$ 
$Vb = \frac{R2}{R2 + R1}E$
$\rightarrow Vm = ((\frac{Rx}{Rx+R3} - \frac{R2}{R2 + R1})*E)$ 
* Si $R1=R2=R3=R0$ & $RX=R0+\Delta Rx$ 
$\rightarrow Vm = (\frac{R0+\Delta Rx}{2*R0 + \Delta Rx} - \frac{1}{2})E$  $= (\frac{\Delta Rx}{2*(2R0 + \Delta Rx)})E$ 
$\Delta Rx << 2R0 \implies Vm = \frac{\Delta RxE}{4R0}$

>25
#### Exercice :
1. $V = \frac{R -R0}{2(R+R0)}E$
2. $V = R0 + R0 = R0 + R \implies R = R0$ 
3. On suppose que le capteur est linéaire $\implies R=aP + b$ 
À $P=0mb : R = 1000 \ohm$ et à $P=4000mb : R= 3000$
on trouve $a=\frac{1}{2}$ et $b=1000$
$\implies R = \frac{1}{2}P + 1000$
A $V = 0$ on a $R=R0$ et $P=1013$mb
$\implies R0 = \frac{1013}{2}+1000 \approx 1506\ohm$ 
4. $V = \frac{\frac{P}{2}+1000-R0}{2(\frac{P}{2}+1000+R0)}E$
	$=  \frac{P+2000-2R0}{2(P+2000+2R0)}E$
	$=  \frac{0,5P-506}{2(0,5P+2506)}E$
Donc la relation n'est pas linéaire
5. 
$E=12V$ 

|  P(mb)    |   Vcalculé (mv)   | V donnée (mV) | Erreur relative |
| --- | --- | --- | --- |
| 900   | -113,6        | -113          | 0,5%            |
| 1100   | 86,4          |87            | 0,69%   |