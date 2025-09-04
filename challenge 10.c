#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n , i ;

    printf("entrer la valeur de n :");

    scanf("%d",&n);

    int somme = 0;

    for(i=1;i<=n;i++)

        somme = somme + i;

    printf("la somme de %d entier premier = %d", n ,somme);

    return 0;
}
