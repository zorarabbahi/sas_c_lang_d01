#include <stdio.h>

int main()
{ 
    char ISBN [10] ;
    char Préfixe_GS1 [10] ;
    char Identifiant_de_groupe [10] ;
    char Code_de_éditeur [10] ;
    char  Numéro_de_article [10] ;
    char Chiffre_de_contrôle [10] ;
     printf("veuillez entrer ISBN : ");
     scanf("%[^-]-%[^-]-%[^-]-%[^-]-%s",&Préfixe_GS1 , &Identifiant_de_groupe , &Code_de_éditeur , &Numéro_de_article , &Chiffre_de_contrôle ) ;
     printf("Préfixe_GS1 : %s\n",Préfixe_GS1  );
     printf(" Identifiant_de_groupe: %\n", Identifiant_de_groupe );
     printf("Code_de_éditeur  : %s\n",Code_de_éditeur);
     printf("Numéro_de_article: %s\n",Numéro_de_article );
     printf("Chiffre_de_contrôle : %s\n", Chiffre_de_contrôle );
     return 0;




}