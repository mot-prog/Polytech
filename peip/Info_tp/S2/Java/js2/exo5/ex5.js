const poke=document.getElementById("poke")
const compteur= document.getElementById("compteur")
/** incrémente de 1 la valeur du compteur quand l'utilisateur click sur le poke et réinitialise la valeur quand le compteur arrive à 5. */
const click=function(){
        poke.addEventListener("click", plus1);
        
    }
/**incrément la valeur du compteur de 1 */
const plus1=function(){
    compteur.innerText = parseInt(compteur.innerText)+1;
    if (parseInt(compteur.innerText)>5){
        poke.removeEventListener("click", click);
        compteur.innerText = 0;
     }
    };
click();       