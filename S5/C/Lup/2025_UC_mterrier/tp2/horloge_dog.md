# Exercie 5

<u>ORDRE p.244 table 27-7</u> : CKDIV8 CKOUT SUT1 SUT0 CKSEL3 CKSEL2 CKSEL1 CKSEL0

## Horloge

**a. Configuration pour un Quartz à 12MHz avec démarrage rapide**
<u>
Section 8.3 "Low power Crystal Ocsillator"</u>
- **Sélection de la fréquence (CKSEL3..1)** 
  Dans le Tableau 8-3 (Page 26, source 424), on cherche la plage de fréquence qui inclut 12 MHz.
  $\implies$ **CKSEL3..1 = 111**
- **Sélection du démarrage rapide (CKSEL0 et SUT1..0)** 
  Dans le Tableau 8-4 (Page 27, source 430), on cherche l'option "Crystal Oscillator, fast rising power".
$\implies$ **CKSEL0 = 1** et **SUT1..0 = 10**

Donc on a **CKSEL3..0 = 1111**. 
On ne veut pas diviser par 8 (2. tableau 8-3) donc **CKDIV8 = 1**.
Pas besoins donc **CKOUT = 1**.
Calcule binaire : 1110 1111
En Hexadécimale : **0xEF**

**b. Configuration pour l'oscillateur RC interne**
<u>Tableau 8-10 p.30</u>
POur une fréquence initial de 8MHz, l'oscillateur est calibré pour **CKSEL3..0 = 0010**.

**CKDIV8 = 0 ou 1** en fonction de la fréquance souhaitée.
**CKOUT = 1**
**SUT1..0 = 10** > option par défaut (la plus sûr).
Calcule binaire : 0110 0010 ou 1110 0010
En Hexadécimale : **0x62** ou **0xE2**

En Hexadécimale : **0xEF**

## Watchdog

Code en parti réalisé avec l'IA mais fonctionnel et compris.

```C
#include <avr/io.h>
#include <avr/wdt.h>
#include <util/delay.h>
#include "serial.h"

// Définition de la LED 
#define LED PB5

/* * Fonction pour désactiver le Watchdog au démarrage.
 * C'est CRITIQUE : Après un reset WDT, le WDT reste parfois actif avec 
 * le délai le plus court (15ms). Si on ne le coupe pas tout de suite, 
 * le MCU reset en boucle infinie avant d'arriver au main code.
 */
void wdt_init_safe(void) {
    MCUSR = 0;      // Effacer les drapeaux de reset
    wdt_disable();  // Désactiver le watchdog
}

/*
 * Fonction pour activer le Watchdog
 * Paramètre : timeout (ex: WDTO_2S pour 2 secondes)
 * Voir datasheet Section 10.9.2 pour les bits du registre WDTCSR
 */
void wdt_start(void) {
    wdt_enable(WDTO_2S); 
}

int main(void) {
    // 1. Sécurité au démarrage
    wdt_init_safe();

    serial_init(9600);
    DDRB |= (1 << LED);

    // 3. Indication visuelle de démarrage (Mode Normal)
    // À chaque Reset, ce message s'affichera et la LED clignotera.
    serial_print("\n--- DEMARRAGE SYSTEME ---\n");
    serial_print("Mode Normal : Clignotement LED\n");

    for (int i = 0; i < 10; i++) {
        PORTB &= (0 << LED);  // LED ON
        _delay_ms(70);
        PORTB |= (1 << LED); // LED OFF
        _delay_ms(70);
    }
    //on laisse la LED allumé pour voir qu'on est bloqué
    PORTB &= (0 << LED);

    // 4. Activation du Watchdog
    serial_print("Activation du Watchdog (Timeout 2 secondes)...\n");
    wdt_start();

    // 5. Simulation d'un plantage (Mode Anormal)
    serial_print("Simulation de plantage (Boucle infinie sans reset du WDT)\n");
    serial_print("Attente du RESET automatique...\n");

    while (1) {
        // BOUCLE INFINIE "ANORMALE"
        // Le programme est coincé ici.
        // Comme nous NE faisons PAS appel à wdt_reset(),
        // le compteur du WDT va déborder dans 2 secondes.
        // Le microcontrôleur va subir un RESET matériel.
        //Si on met le wdt reset, l'arduino ne reset pas et la LES reste allumée
        //wdt_reset();
    }

    return 0;
}
```