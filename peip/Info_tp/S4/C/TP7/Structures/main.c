#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct complexe complexe;
struct complexe
{
    float re, im;
};
void affichage(complexe c)
{
    if (c.im>=0)
        printf("%.2f + %.2fi",c.re,c.im);
    else
        printf("%.2f - %.2fi",c.re,c.im);
}

complexe add(complexe c1, complexe c2)
{
    complexe resultat;
    resultat.re = c1.re + c2.re;
    resultat.im = c2.im + c2.im;
    return resultat;
}
complexe sous(complexe c1, complexe c2)D
{
    complexe resultat;
    resultat.re = c1.re - c2.re;
    resultat.im = c2.im - c2.im;
    return resultat;
}

complexe mul(complexe c1, complexe c2)
{
    complexe resultat;
    resultat.re = c1.re * c2.re - c1.im * c2.im;
    resultat.im = c2.re * c2.im + c1.im * c2.re;
    return resultat;
}
complexe div(complexe c1, complexe c2){
    complexe inverse_c2;
    complexe result;
    complexe conj_c2;
    re.conj_c2 = re.c2;
    im.conj_c2 = -im.c2;
    inverse_c2 = mul(conj_c2,1/(c2.re*c2.re+c2.im*c2.im));
    resultat = mul(c1,inverse_c2);
    return resultat;

complexe conj(complexe c)
{
    complexe resultat;
    resultat.re = c.re;
    resultat.im = -c.im;
    return resultat;
}

float mod_arg(c)
{
    float module, argument;
    module = pow((c.re*c.re+c.im*c.im),0.5);
    argument = atanf(c.im/c.re);
    printf("%.2f*e^(i%.2f)",module,argument)
}

int main()
{
    complexe a, b;
    a.re = 3;
    a.im = 4;
    b.re = 2;
    b.im = 6;
    printf("\naddition : a+b =")
    affichage(add(a,b));
    printf("\nsoustraction : a-b =")
    affichage(sous(a,b));
     printf("\nmultiplication : a*b =")
    affichage(mul(a,b));
    printf("\nconj : a* =")
    affichage(conj(a));
    mod_arg(a)
}
