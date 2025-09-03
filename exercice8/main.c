#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;
    printf("veuillez saiser le size du tableau :");
    scanf("%d",&size);

    int T[size];
    int i,j,temp;

    for(i=0;i<size;i++){
        printf("%d ",i+1);
        scanf("%d",&T[i]);
    }

    for(i=0;i<size-1;i++){
        for(j=i+1;j<size;j++){
            if(T[i]>T[j]){
                temp=T[i];
                T[i]=T[j];
                T[j]=temp;
            }
        }
    }

    for(i=0;i<size;i++){
        printf("%d ",T[i]);
    }
    return 0;
}
