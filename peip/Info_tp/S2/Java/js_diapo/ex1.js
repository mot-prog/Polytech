const maxelement=function(tabl){
    return Math.max(tabl);
}
const nbOccurrences = function(liste, entier) {
    var compteur = 0;
    for (let i = 0; i < liste.length; i++) {
        if (liste[i] === entier) {
            compteur = compteur + 1;
        }
    }
    return compteur;
};
const removeElement = function(liste, entier) {
    const index = liste.indexOf(entier);
    if (index !== -1) {
        liste.splice(index, 1);
    }
    return liste;
};
console.log(removeElement(["pim","bob","bill"],"bob"))

