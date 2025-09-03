#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;
    printf("veuillez saiser le taille tableau :");
    scanf("%d",&size);

    int T[size],A[size];
    int i;

    for(i=0;i<size;i++){
        printf("%d :",i+1);
        scanf("%d",&T[i]);
    }

   for(i=0;i<size;i++){
     A[i]=T[i];
   }

    for(i=0;i<size;i++){
        printf("%d ",A[i]);
    }
    return 0;
}
