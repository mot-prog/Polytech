#include <stdio.h>
#include <stdbool.h>

void print_array_char(char t[], int size){
    for(int i = 0; i<size; i++){
        printf("%c ", t[i]);
    }
    printf("\n");
}

void reverse(){
    char reverse[10000] ={0};
    char c;
    int i = 0; int j = 0;
    c = getchar();
    while (c != EOF ){
      reverse[10000-i-1] = c;
      i++;
      c = getchar();
    }
    printf("the text in reverse is :\n");
    while(reverse[j] == 0){
        j++;
    }//remonte le tableau jusqu'a la premiere lettre du reverse
    for(; j<10000; j++){
        printf("%c", reverse[j]);
    }
    printf("\n");
}

int main(void)
{
  reverse();
  return 0;
}
