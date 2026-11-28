.device ATMEGA328p ; Indique la cible materielle
.equ BX = 0b00101000 ; mettre 0 pour eteindre et 1 pour allumer

start:
    clr   r16       ; Clear r16
    IN   r16,0x04  ; DDRB -> r16
    clr r17
    IN r17, 0x05     ; PORTB -> r17


    ORI r16, BX     ; r16 -> DDRBX (= 1)
    ANDI r17, BX     ; r17 -> PORTBX (ANDI->0 LED allumee 1 -> LED eteinte ) 
    
    OUT 0x04, r16   ; r16 -> DDRB
    OUT 0x05, r17   ; r17 -> PORTB
    
stop: rjmp stop     ; boucle infinie
