#include <stdio.h>
#include <stdlib.h>

int main()
{
   int size;
   printf("veuillezsaiser le saize tableau :");
   scanf("%d",&size);

   int T[size];
   int i;
   int somme =0;
   for(i=0;i<size;i++){
    printf("%d ",i+1);
    scanf("%d",&T[i]);
    somme =somme+T[i];
   }
printf("la somme :%d",somme);

    return 0;
}
