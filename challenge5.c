#include <stdio.h>
int main()
{
    int C;
    printf("entrez la temperature en Celsius: ");
    scanf("%d", &C);

    if (C < 0)
    {
       printf("solide");
    }
    else if (C <= 100)
    {
        printf("liquide");
    }
    else
        printf("gaz");
    return 0;
}