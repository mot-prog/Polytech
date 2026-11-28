// cibles.js
const TARGET_WIDTH = 40;
const TARGET_HEIGHT = 40;
const demarrer = document.getElementById("start")
const nb_cibles_ini = 50;
const cible_restante = document.getElementById("remaining");
cible_restante.innerText = nb_cibles_ini;
const aleatoire = function(n){
    return (Math.random()*parseInt(n)).toFixed(0);
};
const destroyTarget = function(){
    const champ = document.getElementById("field");
    champ.removeChild(this);
    cible_restante.innerHTML ++;
};

const createAllTargets = function(n){
     for (let i = 0; i<n; i++){
        if (cible_restante.innerHTML > 0){
        createOneTargets();
        cible_restante.innerHTML --;
      }
     }
};

const createOneTargets = function(){
    const div  = document.createElement("div");
    div.className = "target";
    const champ = document.getElementById("field");
    const size = window.getComputedStyle(champ);
    var sizetop = parseInt(size.height) - TARGET_HEIGHT;
    var sizeleft = parseInt(size.width) - TARGET_WIDTH;
    div.style.top = aleatoire(sizetop) + "px";
    div.style.left = aleatoire(sizeleft) + "px";

    div.addEventListener("click",destroyTarget);
    champ.appendChild(div);
};
const nb_cibles = document.getElementById("nbtargets");
demarrer.addEventListener("click", function() {
    createAllTargets(parseInt(nb_cibles.value));
});


