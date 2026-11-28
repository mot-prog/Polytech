#include <avr/io.h>
#include <util/delay.h>

#define FOSC 16000000  // Clock Speed
#define BAUD 9600
#define MYUBRR FOSC/16/BAUD-1 //=103 de la datasheet


void config(){
    DDRB |= 0xFF ; //LEDS en sortie
    DDRC &= 0x00; // boutons en entrés
    PORTB |= 0xFF; //LED à 1 par défaut
} 

void USART_Init(unsigned int ubrr)
{
    /*Set baud rate */
    UBRR0H = (unsigned char)(ubrr>>8);
    UBRR0L = (unsigned char)ubrr;
    /*Enable receiver and transmitter */
    UCSR0B = (1<<RXEN0)|(1<<TXEN0);
    /* Set frame format: 8data, 2stop bit */
    UCSR0C = (1<<USBS0)|(3<<UCSZ00);
}

void USART_Transmit(unsigned char data)
{
    /* Wait for empty transmit buffer */
    while (!(UCSR0A & (1<<UDRE0)))
    ;
    /* Put data into buffer, sends the data */
    UDR0 = data;
}

unsigned char USART_Receive(void)
{
    /* Wait for data to be received */
    while (!(UCSR0A & (1<<RXC0)));

    /* Get and return received data from buffer */
    return UDR0;
}

void allumage_LED(unsigned char data){
    // Par exemple, allumer une LED en fonction de la donnée reçue
    if(data == '1'){
        PORTB &= ~(1<<PORTB5); 
        _delay_ms(60);
        PORTB |= (1<<PORTB5);
    } 
    else if(data == '2'){
        PORTB &= ~(1<<PORTB4); 
        _delay_ms(60);
        PORTB |= (1<<PORTB4);
    }
    else if(data == '3'){
        PORTB &= ~(1<<PORTB3); 
        _delay_ms(60);
        PORTB |= (1<<PORTB3);
    }
    else if(data == '4'){
        PORTB &= ~(1<<PORTB2); 
        _delay_ms(60);
        PORTB |= (1<<PORTB2);
    }
}

int main(){
    config();
    USART_Init(MYUBRR);
    /* exemple : envoyer un octet en boucle */
    // while (1) {
    //     USART_Transmit(97);
    //     _delay_ms(500);
    // }
    unsigned char received_data;
    while(1){
        received_data = USART_Receive();
        allumage_LED(received_data);
    }
    

    return 0;
}
//avr-gcc -mmcu=atmega328p -Wall -Werror -I. -DF_CPU=16000000 -Os -o liaison_serie.elf liaison_serie.c && avr-objcopy -j .text -j .data -O ihex liaison_serie.elf liaison_serie.hex && avrdude -v -patmega328p -carduino -b115200 -P/dev/ttyACM0 -U flash:w:liaison_serie.hex