#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float f1(float x)
{
    return expf(x);
}
double f2(double x)
{
    return log(x*x);
}

int main()
{
    printf("%lf\n", f2(2));
    int N, i;
    float a, b, I, deltaX, xi;
    printf("a = ");
    scanf("%f", &a);
    printf("\nb = ");
    scanf("%f", &b);
    do
    {
        printf("\nSaisir N pair : ");
        scanf("%d",&N);
    }
    while (N%2 == 1);
    I = 0;
    deltaX = (b-a)/N;

    for (i=1;i<N;i++)
    {
        xi = a + i * deltaX;
        if (i % 2 == 1)
            I = I + 4*f2(xi);
        else
            I = I + 2*f2(xi);
    }
    I = (I + f2(a) + f2(b))*(deltaX/3);
    printf("\nI = %f", I);
    return 0;
}
