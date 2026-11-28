#include <stdio.h>
#include <stdlib.h>

int main()
{
    int N;
    int k=0;
    printf("Saisir N : ");
    scanf("%d",&N);

    while (k*k<=N)
    {
        k+=1;
    }
    k-=1;

    printf("%d",k);
}
