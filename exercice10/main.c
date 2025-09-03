#include <stdio.h>
#include <stdlib.h>

int main()
{
   int size;
   printf("veuillez saiser le size tableau :");
   scanf("%d",&size);

   int T[size];
   int i,temp;

   for(i=0;i<size;i++){
    printf("%d ",i+1);
    scanf("%d",&T[i]);
   }

   for(i=0;i<size/2;i++){
    temp =T[i];
    T[i] =T[size-1-i];
    T[size-1-i]=temp;
   }

   for(i=0;i<size;i++){
    printf("%d",T[i]);
   }
    return 0;
}
