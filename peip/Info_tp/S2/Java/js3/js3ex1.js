/** met en vert tou les éléments 'balise', dans le noeud "noeud"*/
const tousVerts = function(balise, noeud) {
    const noeuds = document.getElementById(noeud);
    if (noeuds == null) {
        const feur = document.getElementsByTagName(balise);
        for (let i = 0; i < feur.length; i++) {
            feur[i].style.color = "green";
        }
    } else {
        const recup = noeuds.getElementsByTagName(balise);
        for (let i = 0; i < recup.length; i++) {
            recup[i].style.color = "green";
        }
    }
}
const intru = function(){
    this.src = "images/intrus.jpg";
    this.removeEventListener("mouseover", intru);
}
const image = document.getElementsByTagName("img");

for (let i = 0; i < image.length; i++){
    image[i].addEventListener("mouseover", intru);
};