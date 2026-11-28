#include <stdio.h>
#include <stdlib.h>

void affiche(int tableau[], int tailleTableau)
{
        int i;
    for (i = 0 ; i < tailleTableau ; i++)
    printf("%d ", tableau[i]);
}

void tri(int* TAB, int longueur)
{
    int i, j, permutateur;

    for (i = 0; i< longueur ; i++)
    {
        for (j = 0 ; j < longueur-i; j++)
        {
            if(TAB[j]>TAB[j+1])
            {
                permutateur = TAB[j];
                TAB[j] =  TAB[j+1];
                TAB[j+1] = permutateur;
            }
        }
    }
}

void tableauAleatoire(int* tableau ,int longueur, int intervalle)

{
    int r, i;

    for (i = 0; i<longueur; i++)
    {
        r = rand() % intervalle;
        tableau[i] = r;
    }
}
int main()
{
    srand(time(NULL));
    int L, M;
    printf("taille A= ");
    scanf("%d", &L);
    printf("taille B= ");
    scanf("%d", &M);
    int N =L + M;
    int A[L];
    int B[M];
    int C[N];
    int i, j, k;
    i = 0;
    k = 0;
    j = 0;
    tableauAleatoire(A, L, 100);
    tableauAleatoire(B, M, 100);
    tri(A, L);
    tri(B, M);
    printf("A:\n");
    affiche(A, sizeof(A)/4);
    printf("\nB:\n");
    affiche(B, sizeof(B)/4);

    while (i < L && j < M)
    {
        if (A[i]<B[j])
        {
            C[k] = A[i];
            k+=1;
            i+=1;
        }
        else
        {
            C[k] = B[j];
            k+=1;
            j+=1;
        }
    }
    if (i = L)
    {
        while (j < M)
        {
            C[k] = B[j];
            k+=1;
            j+=1;

        }
    }
    else
    {
        C[k] = A[i];
        k+=1;
        i+=1;
    }
    printf("\nC:\n");
    affiche(C, sizeof(C)/4);

    return 0;
}
