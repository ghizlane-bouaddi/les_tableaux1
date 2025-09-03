#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;
    printf("veuillez saiser le saise du tableau :");
    scanf("%d",&size);

    int T[size];
    int i,max;

    for(i=0;i<size;i++){
        printf("%d ",i+1);
        scanf("%d",&T[i]);
    }
    max =0;
    for(i=0;i<size;i++){
        if(T[i]>max){
           max =T[i];
        }
    }

    printf("maximon :%d",max);
    return 0;
}
