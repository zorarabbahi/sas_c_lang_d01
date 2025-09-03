#include <stdio.h>
#include <math.h>

int main()
{
    float montant ;
    float tax ; 
    float  montant_total ;
  printf("Veuillez entrer le montant en dollars et en cent : ");
  scanf("%f",& montant );
  tax = montant * 0.05 ;
  montant_total = montant + tax ;
   printf("Le montant avec tax ajoutée est :%2.f ",montant_total );
return 0;
}