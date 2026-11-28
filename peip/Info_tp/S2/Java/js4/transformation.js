const ajouter = document.getElementById("ajouter");
const image = document.getElementById("images");
const img = document.createElement("img");
const stock = document.getElementById("stock");
const raz_button = document.getElementById("raz");
img.className = "image";
let compteur = 1;
const ajou_img = function(){
    const input = window.prompt("Proposez l'url d'une image", "images/eclipse.jpg");
    img.src = input;
    image.appendChild(img);
    img.addEventListener("click", copie);
    
};
ajouter.addEventListener("click", ajou_img);
const copie = function(){
    var copie_img = img.cloneNode();
    copie_img.style.backgroundColor = "rgba(0,128,0,0.3)"; 
    img.parentNode.insertBefore(copie_img, img);
    image.removeEventListener("click", copie);
    img.id = compteur + "-image";
    copie_img.id = compteur + "-copie";
    stock.appendChild(img);
    compteur ++;
    
    image.nextSibling = image.addEventListener("click", copie);

};
const raz = function(){
    while(image.firstChild){
    image.removeChild(image.firstChild);
    }
};
raz_button.addEventListener("click", raz);





