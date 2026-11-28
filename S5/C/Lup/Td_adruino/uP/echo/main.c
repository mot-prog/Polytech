#include <stddef.h>
#include <string.h>

#include <util/delay.h>
#include <avr/io.h>

// #define LED 8

// int main(void){
// DDRB |= 0x01;                // Sortie pour la LED
// PORTB |= 0x02;               // Configuration de la résistance de tirage

// while(1){
//   if(PINB & 0x02) PORTB &= ~0x01;      // LED éteinte
//   else PORTB |= 0x01;                  // LED allumée
//   }
// }
int blink_count = 10;
int main(void) {
    // Set pin 13 (PB5) as output on Arduino Uno
    DDRB |= (1 << DDB5);

    for(int i=0; i<=2*blink_count; i++) {
        PORTB ^= (1 << PORTB5);
        _delay_ms(100); 
    }
    PORTB ^= (1 << PORTB5);

return 0;
}

//DDRB : Data Direction Register for port B -> 

//DDB5 : Bit 5 of DDRB ici, c

//comp
// avr-gcc -mmcu=atmega328p -DF_CPU=16000000UL -Os -std=gnu11 -Wall -o main.elf main.c && avr-objcopy -O ihex -R .eeprom main.elf main.hex && avrdude -v -p m328p -c arduino -P /dev/ttyACM0 -b 115200 -D -U flash:w:main.hex:i 