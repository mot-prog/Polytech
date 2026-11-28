#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1,n2;
    double res;
    char op, arret;
    arret = 'O';
    while (arret == 'O')
    {
        printf("Ecrivez votre equation:\n");
        scanf("%d %c %d",&n1, &op, &n2);
        switch (op)
        {
            case '+' : res = n1 + n2;
                printf("%d %c %d = %f\n", n1, op, n2, res);
            break;
            case '-' : res = n1 - n2;
                printf("%d %c %d = %f\n", n1, op, n2, res);
            break;
            case '*': res = n1 * n2;
                printf("%d %c %d = %f\n", n1, op, n2, res);
            break;
            case '/' :
                if (n2 == 0)
                {
                    printf("erreurDivisionZero\n");
                }
                else
                {
                    res = (double)n1 / (double)n2;
                    printf("%d %c %d = %f\n", n1, op, n2, res);
                }
            break;
            default : printf("Erreur: Operateur %c non reconnu\n", op);
            break;
        }


        do
        {
            printf("Voulez vous continuer? (O/N)\n");
            fflush(stdin);
            scanf("%c", &arret);
        }
        while (arret != 'O' && arret != 'N');
    }
    return(0);

}
