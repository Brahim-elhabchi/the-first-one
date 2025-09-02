#include <stdio.h>

int main() {
    char nom[50],prenom[50];
    char email[100];
    char sexe;
    int age ;
    printf("Entrez votre prenom:");
    scanf("%s",&prenom);
    printf("Entrez votre nom :\n ");
    scanf("%s",&nom);
   printf("Entrey votre sexe( Pour l homme H, F pour femme):\n ");
    scanf("%s",&sexe);
    printf("Entrey votre age :\n");
    scanf("%d",&age);
    
    printf("Entrez votre email :\n ");
    scanf("%s",&email);
   printf("  Nom :%s\n ",nom);
   printf("  Prenom :%s\n ",prenom); 
   printf("  Sexe:%c\n",sexe);
   printf("  Age:%d\n",age);
   printf("  Email:%s\n",email);
    return 0;
}
