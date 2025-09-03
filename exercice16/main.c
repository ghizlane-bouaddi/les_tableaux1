#include <stdio.h>
#include <stdlib.h>

int main()
{
   int size1,size2;
   printf("veuillez saiser le taille de tableau 1:");
   scanf("%d",&size1);

    printf("veuillez saiser le taille de tableau 2:");
   scanf("%d",&size2);

   int T[size1],A[size2],S[size1+size2];
   int i;
   for(i=0;i<size1;i++){
    printf("T[%d] :",i+1);
    scanf("%d",&T[i]);
   }

   for(i=0;i<size2;i++){
    printf("A[%d] :",i+1);
    scanf("%d",&A[i]);
   }

   for(i=0;i<size1;i++){
    S[i] =T[i];
   }

    for(i=0;i<size2;i++){
    S[i+size1] =A[i];
   }

   for(i=0;i<size1+size2;i++){
    printf("%d ",S[i]);
   }


    return 0;
}
