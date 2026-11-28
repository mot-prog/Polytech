#include <stdio.h>
#include <stdlib.h>

void affiche(int tableau[], int tailleTableau)
{
        int i;
    for (i = 0 ; i < tailleTableau ; i++)
    printf("%d ", tableau[i]);
}

int main()
{
    int i ,j, compteur;
    compteur = 0;
    int C[6] = {0,0,2,2,36,67};
    int D[5];
    while (i<5)
    {
        if (C[i] = C[i+1])
        {
            i++;
        }
        else
        {
            D[i] = C[i];
            i++;
            compteur++;
        }
    }
    affiche(D, compteur);
    retur n 0;
}
