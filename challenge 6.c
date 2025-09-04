#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n;
    printf("entrer la valeur de n :");
    scanf("%d",&n);

    printf("les %d nombre paire :");

    for(i=0;i<n;i++){
        printf("%d;",i*2);

    }
    return 0;
}
