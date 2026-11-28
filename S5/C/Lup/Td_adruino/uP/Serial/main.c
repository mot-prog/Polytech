#include <avr/io.h>

#include "serial.h"

int main(void)
{

serial_init(9600);
serial_print("Hello World!\n");
return 0;
}
