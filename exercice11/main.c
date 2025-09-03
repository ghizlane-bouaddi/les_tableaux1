#include <stdio.h>
#include <stdlib.h>

int main()
{
   int size;
   printf("veuillez saiser le taille du tableau :");
   scanf("%d",&size);

   int T[size];
   int i,R;
   int trouve=0;

   for(i=0;i<size;i++){
    printf("%d :",i+1);
    scanf("%d",&T[i]);
   }

   printf("veuillez saiser lavaleur R :");
   scanf("%d",&R);

   for(i=0;i<size;i++){
    if(T[i]==R){
        trouve++;
        break;
    }
   }

   if(trouve==1){
    printf("%d",R);
   }else{
       printf("n'est pas");
   }
    return 0;
}
