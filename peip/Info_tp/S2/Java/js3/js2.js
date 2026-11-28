const pano = document.getElementById("panoramique"); 
const lam= document.getElementById('lamer');
lam.hasAttribute('alt');
/*False*/

const intro= document.getElementById('intro');

intro.textContent
/* La Côte d’Ajoncs se situe au coeur du pays du Trégor-Goëlo, entre l’île de Bréhat et la Côte de Granit Rose. */
intro.style.color = "blue";
intro.style.fontSize = "18px";
/**modifie la largeur de l'élément image en lui donnant une valeur en pixels égale au second paramètre
* @param{img}-une image
* @param{number}-un nombre entier
* @return{img}-image modifieé en largeur
*/
const changeWidth=function(img,n){
    return img.style.width="npx";
  };
changeWidth(lam,400);
/**change l'id d'une image.
*/
const changePano=function(){
    pano.src="images/panoramique2.jpg";
};
/**remmet la source initale de l'image panoramique.*/
const iniPano=function(){
    pano.src="images/panoramique.jpg"
  }
  
pano.addEventListener("mouseover",changePano);
pano.addEventListener("mouseout",iniPano);