#include <stdio.h>
// #include <math.h>

int main()
{
    double pret , taux , paiement, solde , taux_mensule ;
    printf("entrer le montant du pret : ");
    scanf("%.2lf",&pret);
    printf("entrer taux : ");
    scanf("%.2lf",&taux);
    printf("entrer paiement mensuel");
     scanf("%.2lf",&paiement);
     taux_mensule = (taux / 100) / 12 ;
     solde = pret ;
     solde = solde +(solde * taux_mensule) ;
     solde = solde - paiement;
     printf("solde de premier paiement :%lf\n", solde);
     solde = solde +(solde * taux_mensule) ;
     solde = solde - paiement;
     printf("solde de deuxieme paiement :%lf\n", solde);
     solde = solde +(solde * taux_mensule) ;
     solde = solde - paiement;
     printf("solde de troisieme paiement :%lf\n", solde);
     return 0;
}