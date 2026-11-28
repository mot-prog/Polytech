#include <avr/io.h>
#include <stdio.h>

#include "serial.h"

int main(void)
{
init_printf();

int test=64;
printf("Integer: %d\n",test);
printf("Char: %c\n",test);
printf("Hexa: %x\n",test);

return 0;
}
