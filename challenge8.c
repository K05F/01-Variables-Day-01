#include <stdio.h>
#include <math.h>
int main()
{
    int a, b, c;
    printf("entrez la valeur de a:\n ");
    scanf("%d", &a);

    printf("entrez la valeur de b:\n ");
    scanf("%d", &b);

    printf("entrez la valeur de c:\n ");
    scanf("%d", &c);
    int moyenne = pow((a * b * c), (1/3));
    printf("la moyenne geometrique de trois nombres: %d", moyenne);

    return 0;
}