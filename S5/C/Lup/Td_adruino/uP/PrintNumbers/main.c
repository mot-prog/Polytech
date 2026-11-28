#include <stddef.h>
#include <string.h>
#include <avr/io.h>

#include "serial.h"

#define MAX_BUFFER	16

char *digits="0123456789ABCDEF";

int main(void)
{
int base=10;
unsigned int number=0;
char buffer[MAX_BUFFER+1];
buffer[MAX_BUFFER]='\0';
void *next;

goto start;

number_put:
if(base>strlen(digits)) goto *next;
char *p=buffer+MAX_BUFFER;
unsigned int copy=number;
_number_put:
int digit=copy%base;
*--p=digits[digit];
copy /= base;
if(copy && p>buffer) goto _number_put;
serial_print(p);
goto *next;

start:

serial_init(9600);
serial_print("Hello World!\n");
number=0xffff;
goto binary;

binary:
base=2;
next=&&decimal;
goto number_put;
decimal:
serial_print("\n");
base=10;
next=&&hexa;
goto number_put;
hexa:
serial_print("\n");
base=16;
next=&&end;
goto number_put;

end:
serial_print("\n");

return 0;
}
