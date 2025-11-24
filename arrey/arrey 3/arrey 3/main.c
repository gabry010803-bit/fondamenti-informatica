#include <time.h>
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    // introduciamo variabile char
    char c;
    // acquisiamo la variabile tramite scanf
    printf("\n ------Dammi il carattere------\n ");
    scanf("%c", &c);
    printf("-----Hai scelto il carattere-----\n %c \n ", c);
    switch (c) {
        case 'l':
            printf("\n------hai scelto la L di Lunedi------\n");
            break;
        case 'M':
            printf("\n------hai scelto la M di martedi------\n");
            break;
        case 'm':
            printf("\n------hai scelto la m di Mercoledi------\n");
            break;
        case 'g':
            printf("\n------hai scelto la g di Giovedi------\n");
            break;
        case 'v':
            printf("\n------hai scelto la V di Venerdi------\n");
            break;
        case 's':
            printf("\n------hai scelto la S di Sabato------\n");
            break;
        case 'd':
            printf("\n------hai scelto la D di domenica\n------");
            break;
            
        default:printf("\n ---------------- ERROR -----------------\n ---------- SCELTA NON VALIDA ----------\n -------- SCEGLI FRA:l,M,m,g,v,s,d --------\n");
           
    }
   
}
