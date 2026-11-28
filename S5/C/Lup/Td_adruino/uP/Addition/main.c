#include <stddef.h>
#include <string.h>
#include <avr/io.h>

#include "serial.h"

#define MAX_BUFFER	16

char *digits="0123456789ABCDEF";
int base=10;
unsigned int number=0,op1,op2;
char buffer[MAX_BUFFER+1];
void *next;

int main(void)
{
buffer[MAX_BUFFER]='\0';

goto start;
char c; 
char *f;
int pos;
int digit;
number_get:
if(base>strlen(digits)) goto *next;
number=0;
_number_get:
c=serial_get();
f=strchr(digits,c);
pos=f?f-digits:-1;
if(f==NULL || pos>=base) goto *next;
number *= base;
number += pos;
serial_put(c);
goto _number_get;

number_put:
if(base>strlen(digits)) goto *next;
char *p=buffer+MAX_BUFFER;
unsigned int copy=number;
_number_put:
digit=copy%base;
*--p=digits[digit];
copy /= base;
if(copy && p>buffer) goto _number_put;
serial_print(p);
goto *next;

start:
serial_init(9600);
serial_print("Addition Calculator\n");
goto ask_base;

ask_base:
serial_print("base : ");
next = &&read_first_number;
goto number_get;

read_first_number:
base = number;
serial_print("\nfirst number: ");
next=&&read_second_number;
goto number_get;

read_second_number:
op1=number;
serial_print("\nsecond number: ");
next=&&ask_operation;
goto number_get;

make_addition:
number=op1+op2;
serial_print("\naddition: ");
next=&&end;
goto number_put;

make_sub:
number=op1-op2;
serial_print("\nsubstraction: ");
next=&&end;
goto number_put;

make_mul:
number=op1*op2;
serial_print("\nmultiplication: ");
next=&&end;
goto number_put;

make_div_entiere:
number=op1/op2;
serial_print("\ndivision entiere: ");
next=&&end;
goto number_put;

make_div_reste:
number=op1%op2;
serial_print("\nreste division: ");
next=&&end;
goto number_put;

ask_operation:
op2=number;
serial_print("\n 1 : addition, 2 : substraction, 3 multiplication, 4 : division entiere, 5 : reste division\n");
next = &&make_operation;
goto number_get;

make_operation:
switch(number){
	case 1 : goto make_addition;
	case 2 : goto make_sub;
	case 3 : goto make_mul;
	case 4 : goto make_div_entiere;
	case 5 : goto make_div_reste; 
	}
goto end;

end:
serial_print("\n");

return 0;
}

// Exercice: ask user for base and operation to compute
// Exercice: handle negative numbers
