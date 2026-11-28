#include <stdio.h>
#include <stdlib.h>

void affiche(int tableau[], int tailleTableau)
{
        int i;
    for (i = 0 ; i < tailleTableau ; i++)
    printf("%d\n", tableau[i]);
}

int main()
{
    int i, j, permutateur;
    int  TAB[] = {1,2,3,4,5,6,7,8,9,10};

    for (i = 0; i< 9 ; i++)
    {
        for (j = 0 ; j < 10-i; j++)
        {
            if(TAB[j]>TAB[j+1])
            {
                permutateur = TAB[j];
                TAB[j] =  TAB[j+1];
                TAB[j+1] = permutateur;
            }
        }
    }
    affiche(TAB, sizeof(TAB)/4);

    return 0;
}
