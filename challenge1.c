#include <stdio.h>
int main()
{
    char nom[50], prenom[50], sexe[1], adresseemail[100];
    int age;

    printf("entrez votre nom: ");
    scanf("%s", &nom);
    printf("entrez votre prenom: ");
    scanf("%s", &prenom);    
    printf("entrez votre sexe (F / H): ");
    scanf("%s", &sexe);
    printf("entrez votre age: ");
    scanf("%d", &age);
    printf("entrez votre adresse email: ");
    scanf("%s", &adresseemail);

    printf("nom: %s\n prenom: %s\n sexe:%s\n age :%d\n adresse email :%s", nom, prenom, sexe, age, adresseemail);
    return 0;
}