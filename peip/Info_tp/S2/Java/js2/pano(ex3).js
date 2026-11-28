const setupListeners = function() {
    const pano = document.getElementById("panoramique"); 
    pano.addEventListener("mouseover",changePano);
    pano.addEventListener("mouseout",iniPano);
};
/**change l'id d'une image.
*/
const changePano=function(){
    const pano = document.getElementById("panoramique"); 
    pano.src="images/panoramique2.jpg";
};
/**remmet la source initale de l'image panoramique.*/
const iniPano=function(){
    const pano = document.getElementById("panoramique"); 
    pano.src="images/panoramique.jpg";
  };
/**
* Mise en place des événements
*/
window.addEventListener("load",setupListeners);
