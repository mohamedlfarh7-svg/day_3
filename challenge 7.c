#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n , inverse,i ;

    printf("enter le nombre :");
    scanf("%d",&n);

    inverse=0;
    while(n!=0){
        i=n%10;
        inverse = inverse*10+i;
        n=n/10;
    }
    printf("inverse de cette nombre n :  %d",n,inverse);
    return 0;
}
