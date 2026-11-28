#include <stdio.h>
#include <stdlib.h>

int RechMax (int* AdrTab , int LongTab ) ;
int* RechAdrMax (int* AdrTab, int LongTab);
int RechRemplace (int* AdrTab, int LongTab, int ElemRech, int
ElemRemp);

int main()
{
    int tabl[5] = {10,10,10,10,10};
    int remplacements;
    /*int tab1[5] = {1,2,3,4,5};
    int tab2[10] = {8894,84,89,49,84,894,89,4,98,49};
    printf("Le max de tab1 est : %d \nLe max de tab2 est : %d", RechMax(tab1, 5), RechMax(tab2, 10));
    printf("L'adresse du max de tab1 est : %d", RechAdrMax(tab1, 5));*/
    remplacements = RechRemplace(tabl, 5, 10, 100);
    printf("Contenu du nouveau tableau : \n");
    for(int i = 0; i < 5; i++)
        printf("\n%d", tabl[i]);
    printf("\nNombre de de remplacement(s) : %d\n", remplacements);
    return 0;
}
int RechMax (int* AdrTab , int LongTab )
{
    int max = AdrTab[0];
    for (int i = 0; i <  LongTab; i++)
    if (max < AdrTab[i])
        max = AdrTab[i];
    return max;
}
int* RechAdrMax (int* AdrTab, int LongTab)
{
    int* adresse;
    int max = AdrTab[0];
    for (int i = 0; i <  LongTab; i++)
    if (max < AdrTab[i])
    {
        max = AdrTab[i];
        adresse = &AdrTab[i];
    }
    return adresse;
}
RechRemplace (int* AdrTab, int LongTab, int ElemRech, int
ElemRemp)
{
    int remplacements = 0;
    for (int i = 0; i <  LongTab; i++)
    if (ElemRech == AdrTab[i])
    {
     AdrTab[i] = ElemRemp;
     remplacements++;
    }
    return remplacements;
}
