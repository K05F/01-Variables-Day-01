#include <stdio.h>
int main()
{
    float n1, n2, n3;
    
    printf("entrez le premier nombre : ");
    scanf("%f", &n1);
    printf("entrez le deuxieme nombre : ");
    scanf("%f", &n2);
    printf("entrez le troisieme nombre : ");
    scanf("%f", &n3);

    printf("la Moyenne ponderee de trois nombres: %.2f", ((n1 * 2)+(n2 * 3)+(n3 * 5)) / 10);
    return 0;
}