#include <stdio.h>
 
int main()
{
    int n , i ;
    printf("veuillez entrer un nombre n :");
    scanf("%d",&n);
    printf("Les carres pairs rntre 1 et %d sont : \n ");

        for ( i = 2; i * i <= n; i+=2);
        { printf("%d",i * i);

        }

    return 0;
}