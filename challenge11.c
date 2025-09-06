#include <stdio.h>
int main()
{
    int largeur ,longueur;
    printf("entrez la largeur du circle:\n");
    scanf("%d", &largeur); 
    printf("entrez la longueur du circle:\n");
    scanf("%d", &longueur);
    printf("la surface du cercle est :%d\n", largeur * longueur);
    return 0;
}