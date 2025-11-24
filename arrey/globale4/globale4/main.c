#include <stdio.h>

float media(int n1, int n2){
    return (float)(n1+n2)/2;
}

int main(void){
    int a, b;
    printf("-----calcola la media-----\n");
    printf("inserisci num1");
    scanf("%d", &a);
    printf("inserisci num2");
    scanf("%d", &b);
    float risultato=media(a, b);
    printf("la media è %.2f\n", risultato);
}
