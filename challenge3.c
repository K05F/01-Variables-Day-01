#include <stdio.h>
int main()
{
    float km;

    printf ("entez votre distance en kilometres: ");
    scanf("%f", &km);
    printf("%.2f", km * 1093.61);
    return 0;
}