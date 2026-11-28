#include <avr/io.h>
#include <util/delay.h>
#include<avr/interrupt.h>

#define L1 0b11011111
#define L2 0b11101111
#define L3 0b11110111
#define L4 0b11111011

#define S1 0b00000010
#define S2 0b00000100
#define S3 0b00001000

void config(){
    DDRB |= 0xFF ; //LEDS en sortie
    DDRC &= 0x00; // boutons en entrés
    PORTB |= 0xFF; //LED à 1 par défaut
} 

void ecrire_broche_sort(int broche, int etat){// broche = Lx
    switch(etat){
        case 0:
            PORTB &= broche;
            break;
        case 1:
            PORTB |= ~broche;
            break;
    }
}

int lire_broche_entr(int broche){//broche = Sx
    return PINC & broche; // x : bouton UP / 0 : bouton down 
}

void init_interrupt(){
    cli();
    // Enable Pin Change Interrupt on PORTC
    PCICR |= (1 << PCIE1);
    // Enable pin change interrupt on PC1 (S1 button)
    PCMSK1 |= (1 << PCINT9);
    sei();
} 

ISR(PCINT1_vect){
    if(lire_broche_entr(S1)!=0){
        ecrire_broche_sort(L3, 1);
    } else {
        ecrire_broche_sort(L3, 0);
    }
}
int main(){
    config();
    init_interrupt();
    while(1){};
    return 0;
}
//avr-gcc -mmcu=atmega328p -Wall -Werror -I. -DF_CPU=16000000 -Os -o interrupt.elf interrupt.c && avr-objcopy -j .text -j .data -O ihex interrupt.elf interrupt.hex && avrdude -v -patmega328p -carduino -b115200 -P/dev/ttyACM0 -U flash:w:interrupt.hex