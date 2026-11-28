#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <avr/io.h>

#include "serial.h"

int operation( int op1,  int op2,  int op)
{
    switch(op){
        case 1:
             return op1 + op2; 
        case 2:
            return op1 - op2; 
        case 3:
            return op1*op2; 
        case 4 :
            return op1/op2; 
        case 5 :
            return op1%op2; 
        default:
            return -1;
    }
}
int main(void)
{
int op1,op2,op, base, result;
stdio_init(9600);
printf("operation Calculator\n Base:");
scanf("%d",&base);
printf("\nfirst number: ");
scanf("%d",&op1);
printf("\nsecond number: ");
scanf("%d",&op2);
printf("1: addition 2:substraction, 3: multiplication, 4: div_entiere, 5: div_reste\n");
scanf("%d",&op);
result = operation(op1, op2, op);
printf("\noperation: %d\n",result);
return 0;
}

// Exercice: ask user for base and operation to compute
// Exercice: handle negative numbers
