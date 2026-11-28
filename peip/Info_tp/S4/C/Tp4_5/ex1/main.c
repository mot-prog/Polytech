#include <stdio.h>
#include <stdlib.h>

int main()
{   int erreurs = 0, table, n = 1, reponse;
    printf("Saisir une table entre 1 et 9 a reviser : ");
    scanf("%d", &table);
    while (table > 9 || table <1)
        {
            printf("Erreur ! donnez un nombre entre 1 et 9 : ");
            scanf("%d", &table);
        }
    printf("OK Revision de la table de %d\n", table);
    while (n<11){
        printf("%dx%d = ", n, table);
        scanf("%d", &reponse);
        if (reponse == n*table)
            n++;
       else {n = n; printf("Erreur !\n");erreurs++;}
    }
    printf("vous avez fait %d erreur(s)", erreurs);
    return 0;
}
