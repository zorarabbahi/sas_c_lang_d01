#include <stdio.h>
#include <math.h>

int main()
{
    int montant ;
    int billets_20 , billets_10 , billets_5 , billets_1 ;
    printf("veuillez entrer le montant en dollars : ");
    scanf("%d",&montant);
     billets_20 = montant / 20 ;
     montant    = montant % 20 ;
     billets_10 = montant / 10 ;
     montant    = montant % 10 ;
     billets_5 = montant / 5 ;
     montant  = montant % 5 ;
     billets_1  = montant / 1 ;
     montant    = montant % 1;
     printf("Billets de 20$ : %d\n",billets_20);
     printf("Billets de 10$ : %d\n",billets_10);
     printf("Billets de 5$ : %d\n",billets_5);
     printf("Billets de 1$ : %d\n",billets_1);
     return 0;
   
    
    


}