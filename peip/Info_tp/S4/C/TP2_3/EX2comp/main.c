#include <stdio.h>
#include <stdlib.h>

int main()
{
    double division;
    int N, compteur;
    compteur = 0;
    n = 1;

    printf("Donnez le nombre d'entiers premiers que vous voulez: ");
    scanf("%d",&N);
    while (compteur < N)
    {
        arret = false;
        i = 1;
        while (!arret)
        {
            division = (double)n / (double)i;
            if (division == (int)division)
            {
                arret = true;
            }
        }
    }
}
