#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a = 10, b = 7;
    int somme = a + b;
    
    FILE * fichier;
    fichier = fopen("vide", "w");

    if(fichier == NULL){
        printf("il y a une erreur!!");
        return 1;
    }

    fprintf(fichier , "la somme de %i et %i vaut %i\n", a, b, somme);

    fclose(fichier);

    return 0;
}
