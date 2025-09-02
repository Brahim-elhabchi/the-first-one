#include <stdio.h>

int main() {
    float C ;
    printf ("Entrez la tempurature en C° :");
    scanf("%f",&C);
    if(C<0){
        printf("l etat de l eau est solide ");
    }else if(0<=C && C<100){
        printf("l etat de l eau est liquide");
    }else{
        printf("l etat de leau est gaz");
    }
    return 0;
}
