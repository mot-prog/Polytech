#include <avr/io.h>
#include <util/delay.h>


//Utiliser x |= (1<<PORTB3) => ça va mettre un 1 sur le bit de PORTB3, c'est donc bien plus rapide que de mettre le binaire inverse.
// pareil pour tout les autres registres I/O. 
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

void allumage_diff(){
    while(1){
        PORTB &= L1;
        _delay_ms(60);
        PORTB |= ~L1;
        PORTB &= L2;
        _delay_ms(60);
        PORTB |= ~L2;
        PORTB &= L3;
        _delay_ms(60);
        PORTB |= ~L3;
        PORTB &= L4;
        _delay_ms(60);
        PORTB |= ~L4;
        
        PORTB &= L4;
        _delay_ms(60);
        PORTB |= ~L4;
        PORTB &= L3;
        _delay_ms(60);
        PORTB |= ~L3;
        PORTB &= L2;
        _delay_ms(60);
        PORTB |= ~L2;
        PORTB &= L1;
        _delay_ms(60);
        PORTB |= ~L1;
        break;
    }
}

int main(){
    config();
    //Allumer L3 en appuyant sur S1
    while(1){
        if(lire_broche_entr(S1)){ ecrire_broche_sort(L3, 1); allumage_diff();}
        else ecrire_broche_sort(L3, 0);
    }
    return 0;
}

//avr-gcc -mmcu=atmega328p -Wall -Werror -I. -DF_CPU=16000000 -Os -o entr_sort.elf entr_sort.c && avr-objcopy -j .text -j .data -O ihex entr_sort.elf entr_sort.hex && avrdude -v -patmega328p -carduino -b115200 -P/dev/ttyACM0 -U flash:w:entr_sort.hex