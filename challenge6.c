#include <stdio.h>
int main()
{
    int a, b;
    
    printf("entrez la valeur de a: ");
    scanf("%d", &a);
    printf("entrez la valeur de b: ");
    scanf("%d", &b);

    printf("la somme de a + b: %d\n", a + b);
    printf("la multiplication de a * b: %d\n", a * b);
    printf("la division de a / b: %d\n", a / b);
    printf("le moins de a - b: %d\n", a - b);

    return 0;
}