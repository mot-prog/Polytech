let indiceImage=0;
const diapo = document.getElementById("diapo");
const boutonplus = document.getElementById("button1");
const boutonmoins = document.getElementById("button2");
const go = document.getElementById("demarrer");
const stopa = document.getElementById("arreter");
let monTimer;
let compteur = 0;
/** change la source de l'élément image d'id diapo et lui donne la valeur de l'élément d'indice indiceImage du tableau tabImages.*/
const affichageImage = function(){
    if(indiceImage<0){
        indiceImage=tabImages.length-1;
    }if(indiceImage>tabImages.length-1){
        indiceImage=0;    
    }
    diapo.src= tabImages[indiceImage];
    affiche();
    nom_fichier();
};

/**  modifie la source de l'élément d'id diapo en la remplaçant par la valeur de l'élément du tableau tabImages dont l'indice est le suivant par rapport à indiceImage*/ 
const imageSuivante=function(){
    indiceImage++;
    affichageImage();
    
    
    };
/**  modifie la source de l'élément d'id diapo en la remplaçant par la valeur de l'élément du tableau tabImages dont l'indice est le précédent par rapport à indiceImage*/
const imagePrecedente=function(){
    indiceImage--;
    affichageImage();
    
    };
/**  active le diaporama*/
const Marche=function(){
    monTimer =  window.setInterval(imageSuivante,parseFloat(saisie.value)*1000);
    go.removeEventListener("click", Marche);
    stopa.addEventListener("click", Arret);
    compteur=1;
    marche_arret.removeEventListener("click",Marche);
    marche_arret.addEventListener("click",Arret)
    
}
/* désactive de diaporama**/
const Arret=function(){
    window.clearInterval(monTimer);
    go.addEventListener("click", Marche);
    stopa.removeEventListener("click", Arret);
    marche_arret.removeEventListener("click",Arret);
    marche_arret.addEventListener("click",Marche);
    compteur=0
    
}
boutonplus.addEventListener("click",imageSuivante);
boutonmoins.addEventListener("click",imagePrecedente);
go.addEventListener("click", Marche);
stopa.addEventListener("click", Arret);
