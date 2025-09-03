#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;
    printf("veuillez saiser le taille du tableau :");
    scanf("%d",&size);

    int T[size];
    int i,M,P;

    for(i=0;i<size;i++){
        printf("%d :",i+1);
        scanf("%d",&T[i]);
    }

    printf("la valeur de P :");
    scanf("%d",&P);

    printf("veuillez saiser la valeur de M :");
    scanf("%d",&M);

    for(i=0;i<size;i++){
        if(T[i]==P){
            T[i]=M;
        }
    }

    for(i=0;i<size;i++){
        printf("%d ",T[i]);
    }


    return 0;
}
