#include <stdio.h>

int main(void) 
{ 
int numbre ; 
   printf("Veuillez entrer une note numirique : ");
   scanf("%d",&numbre);
   if   (numbre > 100 || numbre < 0)
     printf("la note est numiriques superieur à 100 ou infirieur à 0");
     else 
 { 
     switch (numbre / 10)
    { 
   case 10: 
       printf("A");
       break;
   case 9:
       printf("A");
       break; 
   case 8:
       printf("B");
       break;
   case 7:
       printf("B");
       break;
   case 6:
       printf("C");
       break;
   case 5:
       printf("C");
       break;
   case 4:
       printf("D");
       break;
   case 3:
       printf("D");
       break;
   case 2:
       printf("F");
       break;
   case 1:
       printf("F");
       break;
    default:
       break;
    }
 }
 return 0;
}
 



