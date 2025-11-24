#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int ovunque = 5;  

void incrementa(void) {
    ovunque++;     // incrementa la variabile globale
}

int main(void){
    incrementa();              // porta ovunque da 5 a 6
    printf("%d\n", ovunque);   // stampa il valore (non l'indirizzo)
  
    
       return 0;
}
