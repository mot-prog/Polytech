.device ATMEGA328p ; Indique la cible materielle
;C = BOUTON et B = LED
.equ PORTB = 0x05
.equ PORTC = 0x08
.equ DDRB = 0x04
.equ DDRC = 0x07
.equ PINC = 0x06  
.equ PINB = 0x03

.equ LEDS_ON = 0b11101111 ; mettre 0 pour allumer et 1 pour eteindre / 3 = d1, 4 = d2, 5 = d3

.equ BUTTONS = 0b00000010 ; mettre 1 sur le bouton à utiliser 0 sinon / 1 = b1, 2 = b2, 3 = b3

.cseg 
.org 0x00

;setup (DDR)
IN   r16, DDRB  ; DDRB -> r16  
ORI r16, 0b00111100   ; LEDS en sortie
OUT DDRB, r16   ; r16 -> DDRB

IN r16, DDRC    ; DDRC -> r18
ORI r18, 0x00    ; BUTTONS en entrée
OUT DDRC, r16

;initialise toute les LEDS sur 1 donc éteinte
LDI r16, PORTB
ORI r16, 0xFF
OUT PORTB, r16

loop:
    IN r18, PINC    ; r18 contient l'état des boutons (PINC)
    ANDI r18, BUTTONS    ; si bouton1 = 1 alors r18 = 0b00000010 => bouton UP

    CPI r18, BUTTONS      ; comparaison à 0b00000010 => si Z = 1 (true) alors r18 = 0b0000010 donc bouton UP 
    BRNE DOWN             ; BRNE si z = 0
    rjmp UP            ; z = 1
         

UP:
    IN r17, PORTB   ; PORTB-> r17
    ORI r17, ~LEDS_ON     ; ORI pour mettre 1 la ou on veut (on peut mettre 0x01 si on veut (on s'en fiche si tout est à 1 dans PORTB on ne s'intérésse qu'à la valeurs des LEDS))
    
    OUT PORTB, r17   ; r17 -> PORTB

    rjmp loop

DOWN: 
    IN r17, PORTB   ; PORTB-> r17        
    ANDI r17, LEDS_ON
    
    OUT PORTB, r17  
    
    rjmp loop


