#include <stdio.h>
#include <string.h>

#define DIM 20
#define DIM_EMAIL 40
#define DIM_BIO 100

void leggiStringa(char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';
    else
        while (getchar() != '\n');
}

int main(void) {
    char nome[DIM];
    char cognome[DIM];
    char username[DIM];
    char password[DIM];
    char email[DIM];
    

    printf("scrivi il nome: ");
    leggiStringa(nome, DIM);

    printf("scrivi il cognome: ");
    leggiStringa(cognome, DIM);

    printf("scrivi uno username: ");
    leggiStringa(username, DIM);

    printf("scrivi una password: ");
    leggiStringa(password, DIM);

    printf("scrivi l'email: ");
    leggiStringa(email, DIM);


    printf("\n--- Riepilogo ---\n");
    printf("nome = %s\n", nome);
    printf("cognome = %s\n", cognome);
    printf("username = %s\n", username);
    printf("password = %s\n", password);
    printf("email = %s\n", email);
    

    printf("\n--- Lunghezze ---\n");
    printf("lunghezza nome = %lu\n", strlen(nome));
    printf("lunghezza cognome = %lu\n", strlen(cognome));
    printf("lunghezza username = %lu\n", strlen(username));
    printf("lunghezza password = %lu\n", strlen(password));
    printf("lunghezza email = %lu\n", strlen(email));
    

    return 0;
}

