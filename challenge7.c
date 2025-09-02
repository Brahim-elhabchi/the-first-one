#include <stdio.h>

int main() {
    int X ;
    printf("Entrez un nombre:");
    scanf("%d",&X);
    if ( X % 2==0 )
    {
        printf("est un nombre pair");
    }else{
        printf("est un nombre impair");
        
    }
    return 0;
}
