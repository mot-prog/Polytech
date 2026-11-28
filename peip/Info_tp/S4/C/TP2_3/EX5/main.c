#include <stdio.h>
#include <stdlib.h>

int main()
{
   /* int n;
    float note, res;
    res = 0;
    do
    {
        printf("Donnez le nombre de valeurs : ");
        scanf("%d",&n);
    }
        while (n>5 || n<1);
    for (int i = 0; i != n ; i++)
    {
        printf("donnez une valeur : ");
        scanf("%f",&note);
        if (note>0)
        {
            res+=note;
        }
        else
        {
            i=n;
            printf("Note eliminatoire");
            return 0;
        };
    };
    res/=n;
    printf("Votre moyenne est : %.2f", res);
    return 0;*/

    int N;
    float note, res;
    res = 0;
    do
    {
        printf("Donnez le nombre de valeurs : ");
        scanf("%d",&N);
    }
        while (N<1);
    for (int i = 0; i != N ; i++)
    {
        printf("donnez une valeur : ");
        scanf("%f",&note);
        if (note>0)
        {
            res+=note;
        }
        else
        {
            i=N;
            printf("Note eliminatoire");
            return 0;
        };
    };
    res/=N
    ;
    printf("Votre moyenne est : %.2f", res);
    return 0;
}
