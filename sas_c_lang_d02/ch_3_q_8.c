#include <stdio.h>
#include <string.h>

char lettre_en_Chiffre(char c) {
    if(c >= 'A' && c <= 'C') return '2';
    else if(c >= 'D' && c <= 'F') return '3';
    else if(c >= 'G' && c <= 'I') return '4';
    else if(c >= 'J' && c <= 'L') return '5';
    else if(c >= 'M' && c <= 'O') return '6';
    else if(c >= 'P' && c <= 'S') return '7';
    else if(c >= 'T' && c <= 'V') return '8';
    else if(c >= 'W' && c <= 'Y') return '9';
    else return c; 
}

int main() {
    char num[100];
    printf("Entrez un numéro de téléphone : ");
    scanf("%s", num);

    for(int i=0; i<strlen(num); i++) {
        num[i] = lettre_en_Chiffre(num[i]);
    }

    printf("Numéro numérique : %s\n", num);
    return 0;
}

