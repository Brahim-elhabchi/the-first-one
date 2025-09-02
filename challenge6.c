#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c;
    int choix ;
    printf(" methode qui vous faissez utiliser\n");
    printf("pour la somme saisie 1:\n");
    printf("pour la division saisie 2:\n");
    printf("pour la diffrence  saisie 3:\n");
    printf("pour la produit saisie 4 :\n");
    printf("pour la puissance saisie 5 :\n");
       scanf("%d",&choix);

        switch(choix){
           case 1 :
           printf(" entrer la valeur de a et b: ");
           scanf("%f %f",&a,&b);
           c=a+b;
           printf("la somme de a et b est :%.2f",c);
           break ;
            case 2 :
           printf("entrer la valeur de a et b:");
           scanf("%f %f",&a,&b);
           c=a/b;
           printf("la division de a et b est :%.2f",c);
           break ;
            case 3 :
           printf("entrer la valeur de a et b:");
           scanf("%f %f",&a,&b);
           c=a-b;
           printf("la diffrence de a et b est :%.2f",c);
           break ;
            case 4 :
           printf("entrer la valeur de a et b:");
           scanf("%f %f",&a,&b);
           c=a*b;
           printf("la produits de a et b est :%.2f",c);
           break ;
            case 5 :
           printf("entrer la valeur de a et b:");
           scanf("%f %f",&a,&b);
           c=pow(a,b);
           printf("la puissance de a et b est :%.2f",c);
           break ; 
          
              
           }
           return 0;
       }
       
       
    
    
    

  
 