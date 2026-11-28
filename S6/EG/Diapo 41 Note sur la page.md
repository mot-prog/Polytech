# Compléments Électronique : Démonstrations & Analyses
#électronique #tbj #bode #formules

---

## 1. Démonstration de l'Impédance de Sortie ($Z_s$)
*(Source : Image Tableau Blanc)*

Cette partie correspond à la démonstration manuscrite de l'impédance de sortie pour un émetteur commun.

**Hypothèse :** On éteint l'entrée ($V_e = 0$).

$$Z_s = \frac{V_s}{I_s} \Bigg|_{V_e=0}$$

**Équation de la maille d'entrée :**
$$V_e = h_{11} i_b + \beta (R_e \parallel Z_{Ce}) i_b = 0$$

Comme les impédances ne sont pas nulles, cela implique que le courant s'annule :
$$\Longrightarrow i_b = 0$$
$$\Longrightarrow \beta i_b = 0 \quad (\text{La source de courant commandée s'ouvre})$$

**Conclusion :**
Il ne reste que la résistance de collecteur vue de la sortie.
> [!success] Résultat
> $$Z_s = R_c$$

---

## 2. Analyse Approfondie (Page de Cours Annotée)

### A. Calcul Physique de $h_{11}$ 
Cette section (en bleu sur l'image) démontre d'où vient la valeur de la résistance d'entrée $h_{11}$ à partir de la physique du semi-conducteur.

**Graphe :** $I_b = f(V_{be})$ (Caractéristique exponentielle d'une diode).
La pente $p$ au point de fonctionnement est l'inverse de la résistance dynamique :
$$p = \frac{1}{h_{11}}$$
![[H11.jpg]]


**Équation de la jonction (Diode) :**
$$I_b = I_s \left( e^{\frac{q V_{be}}{k T}} - 1 \right) \approx I_s e^{\frac{q V_{be}}{k T}}$$

**Dérivation (Conductance) :**
$$(h_{11})^{-1} = \frac{d I_b}{d V_{be}} \Bigg|_{P_0}$$
$$(h_{11})^{-1} = \frac{I_s \cdot q}{k T} e^{\frac{q V_{be}}{k T}} = \frac{q}{k T} \underbrace{\left( I_s e^{\frac{q V_{be}}{k T}} \right)}_{I_b}$$

**Résultat pour le courant de base :**
$$h_{11} = \frac{k T}{q I_b}$$

**Lien avec le courant de collecteur ($I_c = \beta I_b$) :**
$$h_{11} = \frac{\beta k T}{q I_c}$$
On pose $V_T = \frac{kT}{q} \approx 26mV$ (Tension thermique à 300K).

> [!info] Formule finale de $h_{11}$
> $$h_{11} = \frac{\beta V_T}{I_{C0}}$$
> *Note : C'est pourquoi $h_{11}$ varie selon le point de polarisation.*

---

### B. Gain en Tension et Fréquence

**Gain en tension ($A_{vv}$) :**
$$A_{vv} = \frac{V_s}{E_g} \approx \frac{-\beta R_c}{h_{11} + (R_e \parallel Z_{ce})\beta}$$

**Rôle de la capacité de découplage ($C_e$) :**
* **En dynamique (HF) :** Elle court-circuite $R_e$. Cela permet d'augmenter le gain ($A_{vv} \nearrow$).
* **En statique (DC) :** Elle est un circuit ouvert. $R_e$ stabilise le point de repos (contre les variations de température).

**Fonction de transfert (Analyse fréquentielle) :**
L'annotation encadrée montre une forme de filtre en "shelf" (liée à la mise en parallèle de $R_e$ et $C_e$) :

$$A = A_0 \times \frac{1 + j \frac{\omega}{\omega_z}}{1 + j \frac{\omega}{\omega_p}}$$

* Si $\omega \to 0$ (Basses fréquences) : Gain faible (rétroaction par $R_e$).
* Si $\omega \to \infty$ (Hautes fréquences) : Gain fort (découplage par $C_e$).
![[Avv.jpg]]

**Comportement de l'impédance d'émetteur selon la fréquence :**
1.  **$0 < f < f_{c1}$ :** Condensateur ouvert $\to$ Impédance $= R_e$.
2. $f_{c1} < f < f_{c2}$ : On Condensateur partiellement CC -> inchangé. 
3.  **$f > f_{c2}$ :** Condensateur court-circuit $\to$ Impédance $\approx 0$.

 


