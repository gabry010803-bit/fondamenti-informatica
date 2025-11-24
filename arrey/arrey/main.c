#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main(void) {
    int arr[10];

    // Seed con cast esplicito per evitare il warning
    srand(time(NULL));

    // Genera numeri casuali nell'intervallo [0, 100]
    for (int i = 0; i < 10; i++) {
       #include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main(void) {
    int a[5];
    for (int i=0; i<5; i++) {
        for (int k=0; k<5; k++) {
        if (a[k]>a[k+1]) {
        int  temp=a[k];
        a[k]=a[k+1];
        a[k+1]=temp;
    }
  }
        
 }
    
}

    }

    for (int i = 0; i < 10; i++) {
        printf("\n%d : è un valore casuale dell'array\n", arr[i]);
    }
    return 0;
}
