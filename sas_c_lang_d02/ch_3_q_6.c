#include <stdio.h>

int main(void) 
{  
int a , b , i , GCD ;
printf("Veuillez entrer numerateur :") ;
scanf("%d",&a);
printf("Veuillez entrer denomerateur :") ;
scanf("%d" ,&b);
for ( i = 1; i <= a && i <=b ; i++)
{
   if (a % i == 0 && b % i == 0 ) { GCD = i ;
  a = a / GCD ;
  b = b / GCD ;
 }
  printf("La fraction reduite est : %d %d\n");  }
return 0;
}
