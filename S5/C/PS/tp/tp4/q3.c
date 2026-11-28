#include <stdio.h>
#include <stdbool.h>

void print_array_char(char t[], int size){
    for(int i = 0; i<size; i++){
        printf("%c ", t[i]);
    }
    printf("\n");
}

// bool is_ascii_letter(char c, char table_ascii[], int size){
//   for(int i=0; i<size; i++){
//     if(table_ascii[i] == c) return true;
//   }
//   return false;
// }
void doesnt_appear(){
  char ascii_letters[52]; int indice = 0;
  for (int i = 97; i<123; i++){// a= 97 z =122
    ascii_letters[indice] = i;
    ascii_letters[indice+1] = i-32;//ajoute les majuscules
    indice += 2;
  }

  char c;
  int in_text[52] = {0};//0 = not in text && 1 = in text
  c = getchar();
  while ( c != EOF )
    {
      for(int i=0; i<52; i++){
        if(c == ascii_letters[i]) in_text[i]=1;
      }
      c = getchar();
    }
    printf("the following letters don't appear in the text : ");
    for(int i=0; i<52; i++){
      if(in_text[i]==0) printf("%c ", ascii_letters[i]);
    }
    printf("\n");
}

int main(void)
{
  doesnt_appear();
  return 0;
}
