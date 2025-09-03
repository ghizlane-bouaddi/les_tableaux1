#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size;

    printf("veuillez saiser le saize tableau :");
    scanf("%d",&size);

    int T[size];
    int i;

    for(i=0;i<size;i++){
        printf("T[%d] ",i+1);
        scanf("%d",&T[i]);
    }

    for(i=0;i<size;i++){
        printf("%d ",T[i]);
    }
    return 0;
}
