#include <stdio.h>
#include <stdlib.h>

int main()
{
    int N, UN, UN_1, UN_2;
    printf("saisir un entier : ");
    scanf("%d", &N);
    UN_2 = 0;
    UN_1 = 1;
    printf("%d\n%d\n", UN_2, UN_1);
    for (int i=0; i<N-2; i++)
    {
        UN = UN_2+UN_1;
        UN_2 = UN_1;
        UN_1 = UN;
        printf("%d\n", UN);
    }
    return 0;
}
