/* fonctions pour l'exercice sur la table périodique */
/* fonctions des boutons réliés avec les classes donc avec des boucles 'for'. L'exercice demande avec des querydslectorall, mais je n'avait pas l'énoncé car le site internet buggait.*/
const atome= document.getElementsByClassName("elementChimique");
const id_focus = document.getElementById("focus");
const elem = document.querySelectorAll("div.ligne div.elementChimique"); /*q3.1*/
const prem_elem = document.querySelector("div.ligne div.elementChimique");/* q3.2*/
id_focus.innerHTML=prem_elem.innerHTML;
/** appelle la fonction ch_focus quand l'utilisateur met sa souris sur un atome*/
const focus = function(){
    for (let i = 1; i<atome.length; i++){
        atome[i].addEventListener("mouseover", ch_focus);
    }
};
/** change l'HTML de 'id_focus' et le remplace de l'atome séléctionné.*/
const ch_focus= function(){
    id_focus.innerHTML=this.innerHTML;
    // Réinitialise la visibilité des éléments cachés de l'atome
    const elements_caches = id_focus.querySelectorAll(".masseatomique, .coucheselectrons, .electronegativite");
    for (let i = 0; i < elements_caches.length; i++) {
        elements_caches[i].style.display = "initial";
    }
};
/* MASSE ATOMIQUE*/
focus();
const masse_atomique = document.getElementsByClassName("masseatomique");
const masse_atomique_button = document.getElementById("checkMasse");
/** cache la masse atomique des atomes quand l'utilisateur décoche la case de 'masse atomique', si il la coche, cela les réaffichent */
const del_masse_ato = function(){
    if (masse_atomique_button.checked){
        for (let i = 0; i<masse_atomique.length; i++){
            masse_atomique[i].style.display= "initial";  
        }
    }else{for (let i = 0; i<masse_atomique.length; i++){
        masse_atomique[i].style.display = "none";  
    } 
}
};
masse_atomique_button.addEventListener("click", del_masse_ato);/* vu pour lévènement 'change' (fait avant la réparation su site web)*/
/* COUCHES ELECTRONS*/
const couche_e = document.getElementsByClassName("coucheselectrons");
const couche_e_button = document.getElementById("checkCouches");
/** cache les couches d'éléctrons  des atomes quand l'utilisateur décoche la case de 'couches éléctrons', si il la coche, cela les réaffichent */
const del_couche_e = function(){
    if (couche_e_button.checked){
        for (let i = 0; i<couche_e.length; i++){
            couche_e[i].style.display= "initial";  
        }
    }else{for (let i = 0; i<couche_e.length; i++){
        couche_e[i].style.display= "none"; 
    } 
}
};
couche_e_button.addEventListener("click", del_couche_e);
/* ELECTRONEGATIVITE*/
const electronegativite = document.getElementsByClassName("electronegativite");
const electronegativite_button = document.getElementById("checkElectro");
/** cache l'électronegativité des atomes quand l'utilisateur décoche la case de 'électronegativité', si il la coche, cela les réaffichent */
const del_electronegativite = function(){
    if (electronegativite_button.checked){
        for (let i = 0; i<electronegativite.length; i++){
           electronegativite[i].style.display= "initial";  
        }
    }else{for (let i = 0; i<electronegativite.length; i++){
        electronegativite[i].style.display= "none"; 
    } 
}
};
electronegativite_button.addEventListener("click", del_electronegativite);
/*AUCUN*/
const aucun = document.getElementById("aucun")
/** cache la masse atomique, les couches d'éléctrons et l'électronegativité  des atomes quand l'utilisateur clique sur  la case 'aucun'. */
const del_tous = function(){
    for (let i = 0; i<electronegativite.length; i++){
        masse_atomique[i].style.display= "none";
        couche_e[i].style.display= "none";
        electronegativite[i].style.display= "none";
};
    masse_atomique_button.checked = false;
    couche_e_button.checked = false;
    electronegativite_button.checked = false;
};
aucun.addEventListener("click", del_tous)
/*TOUS*/
const tous = document.getElementById("tous")
/** affiche la masse atomique, les couches d'éléctrons et l'électronegativité  des atomes quand l'utilisateur clique sur  la case 'tous'. */
const del_aucun = function(){
    for (let i = 0; i<electronegativite.length; i++){
        masse_atomique[i].style.display= "initial";
        couche_e[i].style.display= "initial";
        electronegativite[i].style.display= "initial";
};
    masse_atomique_button.checked = true;
    couche_e_button.checked = true;
    electronegativite_button.checked = true;
};
tous.addEventListener("click", del_aucun)
/*FOCUS*/ 
const focus_button = document.getElementById("checkFocus");
const del_focus = function(){
    if (focus_button.checked){
        id_focus.style.display = "initial";
    }else{
        id_focus.style.display = "none";
    }
};
focus_button.addEventListener("click", del_focus);
/**coche toutes les cases initalement, après le chargement de la page */
const coche = function(){
    masse_atomique_button.checked = true;
    couche_e_button.checked = true;
    electronegativite_button.checked = true;
    focus_button.checked = true;
}
coche();
/* q6. pour eviter les repetitions on pourrais donner deux arguments à une seule fonction. Ces arguments seraient un, la liste correspondant à la classe et deux, le bouton correspondant à la classe. 
    Il suffirait ensuit de faire différents "addEvdentListener" avec les bon arguments dans la fonction.*/
/* q.8. querySelectAll(#checkOptions)*/