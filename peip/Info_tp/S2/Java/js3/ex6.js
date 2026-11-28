/**prend pour paramètre un nœud de l'arbre DOM et multiplie par 2 la taille de sa police */
const loupe=function(idnoeud){
    const noeud= document.getElementById(idnoeud);
    noeud.style.fontSize = "200%";  
}
