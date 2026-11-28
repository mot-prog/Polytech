#include <stdio.h>
#include <stdlib.h>
// pour un affichage du symbole €, vérfier l'encodage de la console -> taper chcp dans la console, si renvoie 850 laisser tomber.
int main()
{
    float PTot, Pu, QtCom, Pap, Port, Rem;
    printf("Choisir un prix unitaire : ");
    scanf("%f",&Pu);
    printf("Choisir une quantitee : ");
    scanf("%f",&QtCom);
    PTot = Pu * QtCom;
    if (PTot >= 70)
        Port = 0;
    else
        Port = PTot *0.02;
    if (PTot <= 30)
        Rem = 0;
    else if (PTot <= 150)
        Rem = PTot*0.05;
    else
        Rem = PTot*0.1;
    Pap = PTot + Port - Rem;

    printf("Le prix à payer est de %.1f euros\n La remise est de %.1f euros\n Le Port est de %.1f euros\n",Pap,Rem,Port);
    return 0;
}
