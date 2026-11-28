#include <stddef.h>
#include <string.h>
#include <avr/io.h>

#include "serial.h"

#define BASE		10

char *digits="0123456789ABCDEF";

int number_get(int base){
if(base>strlen(digits)) return 0;
int number=0;
while(1){
  char c=serial_get();
  char *f=strchr(digits,c);
  int pos=f?f-digits:-1;
  if(f==NULL || pos>=base) break;
  number *= base;
  number += pos;
  serial_put(c);
  }
return number;
}

void number_put(/*unsigned*/ int number,int base){
if(base>strlen(digits)) return;
if(number){
  int digit=number%base;
  number_put(number/base,base);
  serial_put(digits[digit]);
  }
return;
}

int ask_base(){
  return number_get(BASE);
}

int addition(int op1, int op2){
  return op1 + op2;
}

int substraction(int op1, int op2){
  return op1 - op2;
 }

int multiplication(int op1, int op2){
  return op1 * op2;
 }

 int division_entiere(int op1, int op2){
  return op1/op2;
 }

 int reste_division(int op1, int op2){
  return op1 % op2;
 }

 int operation(int op1, int op2, int operation){
  switch (operation)
  {
  case 1:
    serial_print("\nop1 + op2 = ");
    return addition(op1, op2);
    break;
  case 2:
    serial_print("\nop1 - op2 = ");
    return substraction(op1, op2);
    break;
  case 3:
    serial_print("\nop1 * op2 = ");
    return multiplication(op1, op2);
    break;
  case 4:
    serial_print("\nop1 / op2 = ");
    return division_entiere(op1, op2);
    break;
  case 5:
    serial_print("\nreste op1/op2 = ");
    return reste_division(op1, op2);
    break;
  default: return -1;
    break;
  }
 }

int main(void)
{
serial_init(9600);
serial_print("Operations Calculator\n");
serial_print("Select your base : ");
int base = ask_base();
serial_print("\nfirst number: ");
/*unsigned*/ int op1=number_get(base);
serial_print("\nsecond number: ");
/*unsigned*/ int op2=number_get(base);
//unsigned int result=op1+op2;
serial_print("\n1: Addition, 2: substraction, 3: multiplication, 4: dvision entiere, 5; reste division\n");
int op = number_get(base);
number_put(operation(op1, op2, op), base);
serial_print("\n");
return 0;
}

// Exercice: ask user for base and operation to compute
// Exercice: handle negative numbers
