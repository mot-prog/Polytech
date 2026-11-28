const saisie = document.getElementById("temps");
/** affiche le numéro de l'image sur le nombre total d'images (indentée dans 'affichageImage()').*/
const texte= document.getElementById("texte");
texte.innerText = indiceImage+1 +"/"+ tabImages.length;
const affiche = function(){
    texte.innerText = indiceImage +1 +"/"+ tabImages.length;
}
/**affiche le nom de l'image (indentée dans 'affichageImage()')*/
const nom = document.getElementById("nom");
nom.innerText = tabImages[indiceImage].substring(7, )
const nom_fichier = function(){
    nom.innerText = tabImages[indiceImage].substring(7, )
}
const marche_arret = document.getElementById("start_stop");
/** lorsque l'utilisateur clique sur le bouton 'Lecture/stop', stop le diaporama si celui-ci est démarré, le démarre sinon. */
const  start_and_stop = function(){
    
};
saisie.addEventListener("input", function() {
    if (compteur === 1) {
        clearInterval(monTimer);
        monTimer = window.setInterval(imageSuivante, parseFloat(saisie.value) * 1000);
    }
});

if (compteur==0){
    marche_arret.addEventListener("click", Marche);
}if (compteur==1){
    marche_arret.addEventListener("click", Arret);
}


    