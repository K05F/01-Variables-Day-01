#include <stdio.h>
int main()
{
    float r;
    printf("entrez le rayon de la sphere :\n");
    scanf("%f", &r);
    
    printf("%.2f", 4.0/3.0 * 3.14159 *(r * r * r));
    return 0;
}