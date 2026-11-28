var calcul = function(x, y) {
    var pi = 3.14;
    if (x>0){
        return (x + y)*pi;}
    else{
        return (y*pi);}
}
/**Fait la moyenne de 2 nombres
* @param{number}x-un nombre
* @param{number}y-un nombre
* @return{number} la moyenne de x et y
*/
var moyenne=function(x,y){
  return (x+y)/2
}
/**renvoie le plus grand des 2 nombres passés en parametre; ou la chainre de caractère la plus loin dans l'alphabet
* @param{number}x-un nombre/chaine de caractère
* @param{number}y-un nombre/chaine de caractère
* @return{number} le plus grand nombre/chaine
*/
var max=function(x,y){
  if (x>y){
    return x;}
  else{
    return y;}
}
/**renvoie le plus grand des 3 nombres passés en parametre;ou la chainre de caractère la plus loin dans l'alphabet
* @param{number}x-un nombre/chaine de caractère
* @param{number}y-un nombre/chaine de caractère
* @param{number}z-un nombre/chaine de caractère
* @return{number} le plus grand nombre/chaine
*/
var max3=function(x,y,z){
  if ((x>y) && (x>z)){
    return x}
  else if ((y>x) && (y>z)){
    return y}
  else{
    return z}
}

var max3bis=function(x,y,z){
  return max(max(x,y),z)
}
/**renvoie True si x entier. Sinon renvoie False
* @param{number}x-un nombre/
* @return{number} True ou False
*/
var estentier=function(x){
  return x==Math.floor(x)
}
/**renvoie un entier aléatoire en 0 et n exclu.
* @param{number}x-un entier
* @return{number} entier
*/
var alea=function(n){
  return Math.floor(Math.random()*(n))
}



