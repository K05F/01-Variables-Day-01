#include <stdio.h>
#include <math.h>
int main()
{
    int x1, x2, y1, y2, z1, z2;
    printf("entrez la valeur de x1:\n ");
    scanf("%d", &x1);
    printf("entrez la valeur de x2:\n ");
    scanf("%d", &x2);
    printf("entrez la valeur de y1:\n ");
    scanf("%d", &y1);
    printf("entrez la valeur de y2: \n");
    scanf("%d", &y2);
    printf("entrez la valeur de z1: \n");
    scanf("%d", &z1);
    printf("entrez la valeur de z2:\n ");
    scanf("%d", &z2);

    int distance = sqrt((x2-x1) * (x2-x1) + (y2-y1) * (y2-y1) + (z2-z1) * (z2-z1));
    printf("la distance entre deux points est : %d \n", distance);
    return 0;
}
    