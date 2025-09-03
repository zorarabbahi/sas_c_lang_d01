#include <stdio.h>
#include <math.h>
int main()
{
  float R , V ;
  float const PI = 3.14 ;
  printf("veuillez entrer le rayon de sphére :");
  scanf("%f",&R);
  V = (4.0 / 3.0) * PI * (R * R * R) ;
  printf("Le volume de sphére est : %2.f ", V);
  return 0;
}
