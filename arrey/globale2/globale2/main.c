#include <stdio.h>

void incrementa(int n){
    n=n+1;
    printf("il nuovo valore di n è: %d\n", n);
}

int main(void){
    int k=0;
    printf("inserisci un numeri:\n");
    scanf("%d", &k);
    incrementa(k);
    printf("il valore di k è: %d\n", k);
    
}

