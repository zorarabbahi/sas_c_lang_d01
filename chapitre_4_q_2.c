#include<stdio.h>
#include<math.h>
int main()
{ 
    float   V , r;
    float const PI =3.14 ;
    printf("veuillez entrer le rayon de sphére: ");
    scanf("%f",&r);
    V = (4.0 / 3.0) * PI * (r * r * r );
    r = 10;
    printf("le volume du sphére est: %2.f " , V);
    return 0;

}