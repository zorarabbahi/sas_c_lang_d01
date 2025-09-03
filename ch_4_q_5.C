#include <stdio.h>
#include <math.h>
 
int main()
{
float x ;
float resultat;
printf("veuillez entrer la valeur de x :");
scanf("%f",&x);
resultat = 3*x*x*x*x*x + 2*x*x*x*x - 5 *x*x*x + 7*x -6 ;
printf("%.2f",resultat);
return 0;
}