#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
void leggiStringa(char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';
    else
        while (getchar() != '\n');
};
struct persona{
    char nome[30];
    char cognome[30];
    int eta;
};

int main(void){
    struct persona p;
    printf("\n ----scrivi il nome----\n");
    leggiStringa(p.nome, 30);
    printf("\n ---scrivi il cognome---\n");
    leggiStringa(p.cognome, 30);
    printf("\n -----scrivi l'età-----\n");
    scanf("%d",&p.eta,21);
   
    
    
    
    
    
    
    
    
    
    
    
    
    
}
