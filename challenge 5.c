#include <stdio.h>
#include <stdlib.h>

int main()
{
    int base,exposant,i,result=1 ;

    printf("entrer la base :");
    scanf("%d",&base);

    printf("entrer exposant :");
    scanf("%d",&exposant);


    for(i=1;i<=exposant;i++){
        result=result*base;
    }
    printf("%d^%d=%d",base,exposant,result);
    return 0;
}
