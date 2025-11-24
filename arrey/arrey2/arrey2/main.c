#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main(void) {
    int a[5];
    
    srand(time(NULL));

    // Genera 5 numeri casuali tra 0 e 100 (inclusi)
    for (int i = 0; i < 5; i++) {
        a[i] = rand() % 101; // 0..100
    }

    for (int i = 0; i < 5; i++) {          // puoi tenerlo fino a 5
        for (int k = 0; k < 5 - 1; k++) {  // k deve arrivare solo fino a 3 (5-2)
            if (a[k] > a[k + 1]) {
                int temp = a[k];
                a[k] = a[k + 1];
                a[k + 1] = temp;
            }
        }
    }

    // Stampa i valori ordinati
    for (int i = 0; i < 5; i++) {
        printf("%d è il valore in ordine dell'array\n", a[i]);
    }

    return 0;
}
