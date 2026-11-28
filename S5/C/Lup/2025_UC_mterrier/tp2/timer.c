#include <avr/io.h>
#include <util/delay.h>
#include<avr/interrupt.h>

#include <avr/sleep.h>

void config(){
    DDRB |= 0xFF ; //LEDS en sortie
    DDRC &= 0x00; // boutons en entrés
    PORTB |= 0xFF; //LED à 1 par défaut
}

void init_timer(){
    // Mode normal (bits à 0)
    TCCR1A = 0x00;
    
    // CLignote tout les temps*2 (car le timer dur T mais il est aussi eteint pendant T)
    // Fréquence = 16000000/(1024*65536) ≈ 0.24 Hz (4.2s)(reste allumé pendant 4.2s et eteint pendant 4.2s etc.)
    // Fréquence = 16000000/(256*65536) ≈ 0.95 Hz (1.05s)
    // Fréquence = 16000000/(64*65536) ≈ 3.8 Hz (0.26s)
    TCCR1B |= (1 << CS12) | (0 << CS11) | (0 << CS10);
    
    // Nettoyer le flag d'interruption (TIFR1) / signal qu'un évènement s'est produit.
    TIFR1 |= (1 << TOV1);
    
    // Activer l'interruption de débordement du timer1 (TIMSK1)
    // Si c'est set sur 0 alors pas d'interuption, le timer tourne mais rien ne se passe.
    TIMSK1 |= (1 << TOIE1);
    
    // Autoriser les interruptions globales
    sei();
}

void TIM16_WriteTCNT1(unsigned int i)
{
unsigned char sreg;
/* Save global interrupt flag */
sreg = SREG;
/* Disable interrupts */
cli();
/* Set TCNT1 to i */
TCNT1 = i;
/* Restore global interrupt flag */
SREG = sreg;
}

unsigned int TIM16_ReadTCNT1( void )
{
unsigned char sreg;
unsigned int i;
/* Save global interrupt flag */
sreg = SREG;
/* Disable interrupts */
cli();
/* Read TCNT1 into i */
i = TCNT1;
/* Restore global interrupt flag */
SREG = sreg;
return i;
}

ISR(TIMER1_OVF_vect){
    //allume et eteint L1 et L3 
    PORTB ^= (1 << PORTB5) | (1 << PORTB3);

}

int main(){
    config();
    unsigned int i = TIM16_ReadTCNT1();
    TIM16_WriteTCNT1(i);
    init_timer();
    while(1){ PORTB ^= (1 << PORTB4) | (1 << PORTB2);sleep_mode();}//allume L2 et L4 pendant que L1 et L3 sont éteint et vis versa.
    return 0;
}
//avr-gcc -mmcu=atmega328p -Wall -Werror -I. -DF_CPU=16000000 -Os -o timer.elf timer.c && avr-objcopy -j .text -j .data -O ihex timer.elf timer.hex && avrdude -v -patmega328p -carduino -b115200 -P/dev/ttyACM0 -U flash:w:timer.hex