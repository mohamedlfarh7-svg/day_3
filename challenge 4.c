#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n , i,impair;

    printf("entrer la valeur de n :");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("%d\n",2*i+1);
    }

    return 0;
}
