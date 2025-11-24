#include <stdlib.h>
#include <stdio.h>

int quadrato(int n) {
    return n * n;
}

int main(void) {
    int n;

    printf("Inserisci un numero intero: ");
    if (scanf("%d", &n) != 1) {
        
        return 1;
    }

    int q = quadrato(n);
    printf("Quadrato: %d\n", q);
    return 0;
}
