#include <stdio.h>
#include <stdlib.h>

int main()
{
   int size;
   printf("veuillez saiser le size du tableau :");
   scanf("%d",&size);

   int T[size];
   int i,min;

   for(i=0;i<size;i++){
    printf("%d :",i+1);
    scanf("%d",&T[i]);
   }

   min =T[0];

   for(i=0;i<size;i++){
    if(T[i]<min){
        min=T[i];
    }
   }

   printf("les minimon :%d",min);
    return 0;
}
