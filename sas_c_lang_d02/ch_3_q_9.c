#include <stdio.h>
#include <string.h>

int main() {
    char mot[100];
    printf("Entrer un mot : ");
    scanf("%s", mot);

    int total = 0;

    for(int i=0; i<strlen(mot); i++) {
        char c = toupper(mot[i]); 

        if(c=='A' || c=='E' || c=='I' || c=='L' || c=='N' || c=='O' || c=='R' || c=='S' || c=='T' || c=='U')
            total += 1;
        else if(c=='D' || c=='G')
            total += 2;
        else if(c=='B' || c=='C' || c=='M' || c=='P')
            total += 3;
        else if(c=='F' || c=='H' || c=='V' || c=='W' || c=='Y')
            total += 4;
        else if(c=='K')
            total += 5;
        else if(c=='J' || c=='X')
            total += 8;
        else if(c=='Q' || c=='Z')
            total += 10;
    }

    printf("Valeur Scrabble : %d\n", total);
    return 0;
}