#include <stdio.h>

int main() {
    int date1[3], date2[3]; // {day, month, year}

    printf("entrer la premeiere date : (jour mois annee) ");
    scanf("%d %d %d", &date1[0], &date1[1], &date1[2]);

    printf(" entrer la deuxieme date : (jour mois annee)");
    scanf("%d %d %d", &date2[0], &date2[1], &date2[2]);
    if (date1[2] < date2[2] || 
       (date1[2] == date2[2] && date1[1] < date2[1]) ||
       (date1[2] == date2[2] && date1[1] == date2[1] && date1[0] < date2[0])) {
        printf("la premiere date .\n");
    } 
    else if (date1[0] == date2[0] && date1[1] == date2[1] && date1[2] == date2[2]) {
        printf("les date est egales .\n");
    }
    else {
        printf("la deuxieme date .\n");
    }

    return 0;
}