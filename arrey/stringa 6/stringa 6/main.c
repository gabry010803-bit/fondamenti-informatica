#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define FFLUSH while (getchar() != '\n');

void leggiStringa(char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';
    else
        while (getchar() != '\n');
}

struct persona {
    char lavoro[30];
    int salario;
};

int main(void) {
    int somma = 0;
    int min = 0, max = 0;
    struct persona persone[5];

    for (int i = 0; i < 5; i++) {

        printf("\n ----inserisci il lavoro----\n");
        leggiStringa(persone[i].lavoro, 30);
        
        printf("\n -----scrivi il salario -----\n");
        scanf("%d", &persone[i].salario);
        FFLUSH

        if (i == 0) {
            min = max = persone[i].salario;
        } else {
            if (persone[i].salario < min) {
                min = persone[i].salario;
            }
            if (persone[i].salario > max) {
                max = persone[i].salario;
            }
        }

        somma += persone[i].salario;
    }

    float media = (float)somma / 5.0f;

    printf("\n---- RISULTATI ----\n");
    printf("Salario minimo: %d\n", min);
    printf("Salario massimo: %d\n", max);
    printf("Media salari: %.2f\n", media);
}
 
