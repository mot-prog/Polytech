#include <stdio.h>
#include <stdbool.h>

int longest_word(void){
  char c;
  int compteur = 0;
  int compteur_max = 0;
  c = getchar();
  while ( c != EOF )
    {
    if(c != ' '){
      compteur++;
    }
    else{
        if(compteur_max<compteur) compteur_max = compteur;
        compteur = 0;
    }
    c = getchar();
    }
    return compteur_max;
}

int main(void)
{
  printf("\nthe longest word of the text contain %d characacters\n",longest_word());
  return 0;
}
