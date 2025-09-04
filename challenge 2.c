#include <stdio.h>
#include <stdlib.h>

int main()
{
    int factorielle = 1 , i , n;

    printf("entrer la valeur de n :");
    scanf("%d",&n);

    printf("la factorielle de %d est \n",n);

    if(n==0)

        printf("factorielle = 1");

    else{

    for(i=1;i<=n;i++){

        factorielle *=i;
    }

    printf("factorielle = %d",factorielle);

    }

    return 0;
}
