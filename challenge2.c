#include <stdio.h>
int main()
{
    float C;

    printf("entrez la temperature en Celsius : ");
    scanf("%f", &C);

    printf("%.2f",C + 273.15);
    return 0;
}