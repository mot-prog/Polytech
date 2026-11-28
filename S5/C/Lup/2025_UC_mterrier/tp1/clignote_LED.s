.device ATMEGA328p ; Indique la cible materielle
;C = BOUTON et B = LED
.equ PORTB = 0x05
.equ PORTC = 0x08
.equ DDRB = 0x04
.equ DDRC = 0x07
.equ PINC = 0x06  
.equ PINB = 0x03

.equ LEDS_ON = 0b11010011 ; mettre 0 pour allumer et 1 pour eteindre / 5 = d1, 4 = d2, 3 = d3, 2 = d4

.equ octet1 = 0xFF
.equ octet2 = 0xFF
.equ octet3 = 0xF   ; il suffit de modifier cette constante pour modifier le timer donc la vitesse de la LED. 

.cseg 
.org 0x00

IN   r16, DDRB  ; DDRB -> r16  
ORI r16, 0b00111100   ; LEDS en sortie
OUT DDRB, r16   ; r16 -> DDRB

;initialise toute les LEDS sur 1 donc éteinte
LDI r16, PORTB
ORI r16, 0xFF
OUT PORTB, r16

 ;rjmp start

; datasheet : regarder le nbr de cylces pour chaque fonction dans la boucle
; pour ce modèle d'arduino : 16m cylces = 1s
; on veut 2Hz donc T = 0.5s, on cherche donc à effectuer 8m de cycles dans une boucle.

; calcul des cycles dans 'timer':
; 1 + (2 + ([0xFF : 0xFF]-1)*4 + 3 + 3 -1)*octet3 + 2 = 8m
; <=> 1 +(4*65536+5)*x + 2 = 8m
; <=> 3 + 262149*x = 8m
; <=> x ~= 32 
; 0.5s ON soit x = 32/2 = 16 = 0xF
; donc en théorie si on set "octet3" sur 0xF soit  on devrait avoir la LED qui clignote tout les ~0.5s  
timer:
    LDI r16, octet3  ; 1 cycle / nombre de fois que [r25 : r24] sera effectué
loop1:
    LDI r24, octet1   ; 1 cylce
    LDI r25, octet2  ; 1 cycle
    loop2:
        SBIW r24,1  ; 2 cycles / [r25 r24] -1 
        BRNE loop2  ; 2 cycles
        nop         ; 1 cycle

    dec r16         ; 1 cycle
    BRNE loop1      ; 2 cycles / tant que r16 >0 on continue la loop
    rjmp ON_or_OFF ; 1 cycles


ON_or_OFF:
    CPI r18, 0x01   ; si r18 = 1 alors LED eteinte donc on l'allume
    BRNE LED_OFF
    rjmp LED_ON

LED_ON:
    IN r17, PORTB   ; PORTB-> r17
    ANDI r17, LEDS_ON   
    
    OUT PORTB, r17   ; r17 -> PORTB

    LDI r18, 0x00
    call timer

LED_OFF:
    IN r17, PORTB   ; PORTB-> r17        
    ORI r17, ~LEDS_ON  
    
    OUT PORTB, r17  
    
    LDI r18, 0x01

    call timer

; A fixer
; start:
;     ; appel du timer : empiler la valeur puis appeler
;     LDI r16, 0x0F
;     PUSH r16
;     CALL timer_sub
;     POP r16          ; dépiler le paramètre (nettoyage par l'appelant)

;     rjmp ON_or_OFF

; timer_sub:
;     ; sauvegarde des registres utilisés
;     PUSH r19
;     PUSH r20
;     PUSH r24
;     PUSH r25
;     PUSH r28
;     PUSH r29

;     ; lire SP (SPL=0x3D, SPH=0x3E)
;     IN   r24, 0x3D   ; SPL
;     IN   r25, 0x3E   ; SPH
;     MOVW r28, r24    ; Y = SP (r29:r28)

;     LD   r21, Y+2    ; lire le paramètre (1 octet) passé par l'appelant (SP+2)

;     ; boucle du délai
; timer_outer:
;     CPI  r21, 0
;     BREQ timer_done

;     LDI  r24, 0xFF
;     LDI  r25, 0xFF
; timer_inner:
;     SBIW r24, 1
;     BRNE timer_inner
;     NOP

;     DEC  r21
;     RJMP timer_outer

; timer_done:
;     ; restauration des registres
;     POP  r29
;     POP  r28
;     POP  r25
;     POP  r24
;     POP  r20
;     POP  r19

;     RET

