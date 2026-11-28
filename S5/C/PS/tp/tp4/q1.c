#include <stdio.h>
#include <stdbool.h>

int count_char(void)
{
  char c;
  int compteur = 0;
  c = getchar();
  while ( c != EOF )
    {
      compteur++;
      c = getchar();
    }
    return compteur;
}

int main(void)
{
  printf("the text contain %d characacters\n",count_char());
  return 0;
}
