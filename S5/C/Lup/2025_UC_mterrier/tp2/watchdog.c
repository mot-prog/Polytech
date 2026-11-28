#include <avr/io.h>
#include <avr/wdt.h>
#include <util/delay.h>

// Définition de la LED (généralement PB5 sur Arduino Uno / ATmega328P)
#define LED PB5


//code serial.c du cours

void serial_init(int speed){
/* Set baud rate */
UBRR0 = F_CPU/(((unsigned long int)speed)<<4)-1;

/* Enable transmitter & receiver */
UCSR0B = (1<<TXEN0 | 1<<RXEN0);

/* Set 8 bits character and 1 stop bit */
UCSR0C = (1<<UCSZ01 | 1<<UCSZ00);

/* Set off UART baud doubler */
UCSR0A &= ~(1 << U2X0);
}

void serial_put(char c){
loop_until_bit_is_set(UCSR0A, UDRE0);
UDR0 = c;
}

char serial_get(void){
loop_until_bit_is_set(UCSR0A, RXC0);
return UDR0;
}

void serial_print(char *s){
for(;*s;s++){
  if(*s=='\n') serial_put('\r');
  serial_put(*s);
  }
}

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