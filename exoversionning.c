#include <stdio.h>

int main() {
    int x,n,i;
    do{
        printf("Saisir n entiers : ");
        scanf("%d",&n);
    }while(n<0);
    for(i=0;i<n;i++){
        do{
            printf("Veuillez saisir un entier negatif : ");
            scanf("%d",&x);
        }while(x>0);
        printf("le nombre que tu as saisi est %d\n",x);
    }


    return 0;
}
