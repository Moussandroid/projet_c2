#include <stdio.h> //a faire le nombre de nombres impairs

int main() {
    int x,n,i,somme=0,cpt=0,cptimpair=0;
    float moy,moyimp;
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

    if(x%2==0){
        somme+=x;
        cpt++ ;
    }
    if(x%2!=0){
        cptimpair++
    }
    }
    moy=somme/cpt ;
    printf("La moyenne est %f",moy);
    printf("Le nombre de nombre impair est : %d",moyimp);



    return 0;
}
