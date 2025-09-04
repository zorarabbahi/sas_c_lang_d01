#include <stdio.h>

int main()
{
    int N ;
    int inverse ;
    printf("veuillez entrer le nombre à deux chiffres : ");
    scanf("%d" ,N);
      do {
     inverse = (inverse * 10) + (N % 10);
     N = N /10; 

     } while (N != 0);

    return 0;

    




}