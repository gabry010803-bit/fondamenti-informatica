#include <stdio.h>

int main()
{
    int v1[10], v2[10], v3[10];
    
    printf("Inserisci 10 valori del primo vettore: \n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &v1[i]);
    }

    printf("Inserisci 10 valori del secondo vettore: \n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &v2[i]);
    }
    
    // Somma dei vettori v1 e v2 e memorizzazione in v3
    for (int i = 0; i < 10; i++) {
        v3[i] = v1[i] + v2[i];
    }
    
    // Stampa i valori di v3
    printf("I valori di v3 sono:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", v3[i]);
    }
    printf("\n");
    
    return 0;
}
