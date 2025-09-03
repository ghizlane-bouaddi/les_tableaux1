#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;
    printf("veuillez saiser le taille du tableau :");
    scanf("%d",&size);

    int T[size];
    int i;
    float M,S=0;

    for (i=0;i<size;i++){
        printf("%d  :",i+1);
        scanf("%d",&T[i]);
        S =S +T[i];
    }
    M =S/size;

    printf("%.2f ",M);

    return 0;
}
