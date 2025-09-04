#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Fn,F0,F1, i, n  ;

    printf("enterer la valeur de n :");
    scanf("%d",&n);

    printf("les %d terme de fonction : \n",n);
    F0=0;
    F1=1;

    for(i = 2 ;i <= n+1 ;i++){
        printf("%d",F1);
        Fn = F0 + F1;
        F0 = F1;
        F1 = Fn;
    }

    return 0;
}
