// script exo4.js pour exercice "Conversion de températures"
/*conversion °F to °C: (°F-32)/1.8= °C
  conversion °C to °F: °C*1.8+32= °F
*/
/** convertie de °F à °C.
 * @param{number}-un nombre en Fahrenheit
 * @return{number}-°C
 */
const conversionc=function(f){
    return (f-32)/1.8;
};
 /** convertie de °C à °F.
 * @param{number}-un nombre en Celsius
 * @return{number}-°F
 */
const conversionf=function(c){
    return c*1.8+32;
};
 /** affiche la valeur de la temprérature en celsius saisie par l'utilisateur, en °F.
 */
const afficheF=function(){
    const celsiusInput = document.getElementById("celsius");
    const celsiusValue = parseFloat(celsiusInput.value);
    if(typeof celsiusValue == "number" && !isNaN(celsiusValue)){
        const f=conversionf(celsiusInput.value);
        const fahrenheitInput=document.getElementById("fahrenheit");
        fahrenheitInput.value=f.toFixed(2);
        valeurPrecedenteFahrenheit = f.toFixed(2);
    }
    else{
        const fahrenheitInput = document.getElementById("fahrenheit");
        fahrenheitInput.value = valeurPrecedenteFahrenheit;
    };
};
/** affiche la valeur de la temprérature en fahrenhei saisie par l'utilisateur, en °C.
*/
const afficheC=function(){
    const fahrenheitInput = document.getElementById("fahrenheit");
    const fahrenheitValue = parseFloat(fahrenheitInput.value);
    if(typeof fahrenheitValue == "number" && !isNaN(fahrenheitValue)){
        const c=conversionc(fahrenheitInput.value);
        const celsiusInput=document.getElementById("celsius");
        celsiusInput.value=c.toFixed(2);
        valeurPrecedenteCelsius = c.toFixed(2);
    }
    else{
        const celsiusInput = document.getElementById("celsius");
        celsiusInput.value = valeurPrecedenteCelsius;
    }
};
 /** active la fonction 'affichef' quand l'utilisateur clique sur le bouton " °C -> F ".
 */
const click=function(){
    /*const butoncToF=document.getElementById("cToF");
    const butonfToC=document.getElementById("fToC");
    butoncToF.addEventListener("click", afficheF);
    butonfToC.addEventListener("click", afficheC);*/
    const celsiusInput = document.getElementById("celsius");
    celsiusInput.addEventListener("input", afficheF)
    const fahrenheitInput = document.getElementById("fahrenheit");
    fahrenheitInput.addEventListener("input", afficheC)
}
click();

 