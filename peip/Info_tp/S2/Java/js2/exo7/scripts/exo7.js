const butonplus = document.getElementById("plus");
const boutonmoins = document.getElementById("moins")
const soleil = document.getElementById("sun");
let estsoleil = true;
const propsoleil= window.getComputedStyle(soleil);
soleil.style.maxWidth= 500+"px";
soleil.style.minWidth=250+"px";
/** Augmente la largeur de l'image de 20px. */
const plus=function(){
   soleil.style.width = parseInt(propsoleil.width) + 20 +  "px";
}
/** Didiminue la largeur de l'image de 20px. */
const moins=function(){
    soleil.style.width = parseInt(propsoleil.width) - 20 +  "px";
}
/**met la phto de l'éclipse à l'emplacement de la balise 'img' */
const eclipse = function(){
    soleil.src = "images/eclipse.jpg";
    if (estsoleil){
        soleil.src = "images/eclipse.jpg";
    } else{
        soleil.src = "images/soleil.jpg";
    }
    estsoleil=!estsoleil
}
/** appel les fonctions 'plus' et 'moins' quand l'utilisateur clique sur '+' respectivement '-'. */
const click=function(){
    butonplus.addEventListener("click",plus);
    boutonmoins.addEventListener("click",moins);
    soleil.addEventListener("click", eclipse);
}
click() 