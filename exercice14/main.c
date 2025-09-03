#include <stdio.h>
#include <stdlib.h>

int main()
{
   int size;
   printf("veuillez saiser la taille du tableau :");
   scanf("%d",&size);

   int T[size];
   int i;

   for(i=0;i<size;i++){
    printf("%d  :",i+1);
    scanf("%d",&T[i]);
   }


   for(i=1;i<size;i++){
    if(T[i]%2!=0){
        printf("%d ",T[i]);
    }
   }
    return 0;
}
