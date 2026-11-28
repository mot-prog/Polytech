const droite = document.getElementsByClassName("droite");
for(let i=0; i<droite.length; i++)
{droite[i].style.padding=20+"px";}


const ajonc = document.getElementById("ajoncs")
const par = ajonc.getElementsByClassName("par");
for(let i=0; i<par.length; i++){
  par[i].style.border= "solid" +" "+ 1 + "px"+ " " + "blue"
};
const cache = function(classe){
    const classse = document.getElementsByClassName(classe)
   for(let i=0; i<classse.length; i++){
    classse[i].style.display = "none"
  }
  };

const devoile = function(classe){
    const clase = document.getElementsByClassName(classe)
    for(let i=0; i<clase.length; i++){
        clase[i].style.display = ""
  }
  };
 