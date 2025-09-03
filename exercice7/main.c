#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;
    printf("veuillez saiser le taille tableau :");
    scanf("%d",&size);

    int T[size];
    int i,F=1;

    for(i=0;i<size;i++){
        printf("%d ",i+1);
        scanf("%d",&T[i]);
    }

    for(i=0;i<size;i++){
        F =F*T[i];
    }

    printf("%d",F);

    return 0;
}
