# Électronique : Calculs Transistor (Emetteur Commun)
#électronique #transistor #formules #systèmes_embarqués

## 1. Impédance d'entrée ($Z_e$)

**Définition :**
$$Z_e = \frac{V_e}{I_e} \quad \longrightarrow \quad Z_e = R_p \parallel \left( \frac{V_e}{i_b} \right)$$

**Équation de maille :**
$$V_e = h_{11} i_b + \beta (R_e \parallel Z_{Ce}) i_b$$

**Formule générale :**
$$Z_e = R_p \parallel [h_{11} + \beta (R_e \parallel Z_{Ce})]$$

### Cas particuliers

* **Si $R_e$ découplé ($Z_{Ce} \to 0$) :**
$$Z_e = R_p \parallel h_{11}$$

* **Si $R_e$ non découplé ($Z_{Ce} \to \infty$) :**
$$Z_e = R_p \parallel (h_{11} + \beta R_e)$$

---

## 2. Gain en courant ($A_{Icc}$)

**Définition :**
$$A_{Icc} = \frac{I_s}{I_e} \Bigg|_{V_s=0}$$

**Relations intermédiaires :**
1. $I_s = \beta \cdot i_b$
2. $I_e = \frac{V_e}{R_p} + i_b$

Or, comme vu précédemment :
$$V_e = h_{11} i_b + \beta (R_e \parallel Z_{Ce}) i_b$$

**Développement :**
$$\frac{I_s}{I_e} = \frac{\beta}{\frac{h_{11} + \beta(R_e \parallel Z_{Ce})}{R_p} + 1}$$

### Résultats finaux

> [!summary] Résumé des gains
> **Si $R_e \to D$ (Découplé) :**
> $$\frac{I_s}{I_e} = \frac{\beta R_p}{R_p + h_{11}}$$
>
> **Si $R_e \to ND$ (Non Découplé) :**
> $$\frac{I_s}{I_e} = \frac{\beta R_p}{\beta R_e + h_{11} + R_p}$$
> 
---
## 3. Impédance de sortie ($Z_s$)

**Définition :**
$$Z_s = \frac{V_s}{I_s} \Bigg|_{V_e=0}$$

**Conditions à l'entrée ($V_e = 0$) :**
L'équation de maille d'entrée devient :
$$V_e = h_{11} i_b + \beta (R_e \parallel Z_{Ce}) i_b = 0$$

**Déduction :**
Puisque l'impédance totale de la maille n'est pas nulle, la seule solution est que le courant soit nul :
$$\Longrightarrow i_b = 0$$

Par conséquent, le courant du générateur dépendant s'annule aussi :
$$\Longrightarrow \beta i_b = 0$$

**Résultat final :**
Le circuit vu de la sortie ne comporte plus que la résistance de collecteur (le transistor se comporte comme un circuit ouvert).

