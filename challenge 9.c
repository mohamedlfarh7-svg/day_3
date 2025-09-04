#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n , i ;
    printf("entrer la valeur de n :");
    scanf("%d",&n);
    while(n!=0){
        n=n/10;
        i++;
    }
    printf("les nombre des chiffre dans n = %d",i);

    return 0;
}
