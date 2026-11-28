#include <stdio.h>
#include <stdlib.h>
#include <math.h>
float f(float x){
    return expf(x) - 2;}
float f2(float x)
{
    return (x*x-2*x-5);
}
int main()
{
    float a, b, epsi;
    int iterations = 0;
    printf("Saisir la borne inferieure a : ");
    scanf("%f", &a);
    printf("Saisir la borne superieure b : ");
    scanf("%f", &b);
    printf("Saisir la precision epsi : ");
    scanf("%f", &epsi);

    while(fabs(b-a)> epsi)
    {
        if((a)*f2((a+b)/2)<0)
            b = (a+b)/2;
        else (a = (a+b)/2);
        iterations+=1;
    }
    printf("\nla racine la fonction, vaut a %f pres : %f", epsi, (a+b)/2);
    printf("\nLe nombre d'iterations est: %d", iterations);

    return 0;
}
