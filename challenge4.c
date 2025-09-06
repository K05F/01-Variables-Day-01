#include <stdio.h>
int main()
{
    float KM;
    float ms;

    printf("entrez la distance en kilometres par heure (km/h) :\n");
    scanf("%f", &KM);

    printf("la vitesse en metres par seconde (m/s)est :%.2f", KM * 0.27778);
    return 0;
}