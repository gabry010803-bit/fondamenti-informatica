#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define N 10
//stringe= array di caratteri=parole
// per indicare che la stringa finisce \0
//per indicare la stringa si usa il comando str, va messa la libreria string.h, si utilizza il lenght per indicare la lunghezza del arrey ovvero quanti caratteri contiene la parola nel arrey, ed ovviamente LUNGHEZZA≠DIMENSIONE
int main(void) {
    char str[N];
    size_t i = 0;
    //si puo untilizzare scanf con%s ma non controlla la dimensione ovvero non ascolta lo spazio scelto da noi=NO SCAN F
    //si puo usare fgets che acquisisce la stringa e si ferma al \n, ma ci fs trovsre il  \n dentro la stringa=MEGLIO NON USARLO
    //usare getchar invece è quella più corretta,assieme all if                     ovvero= if(i<n-1) s[i-1]='\0';
    printf("\n------ USO SCANF ERRATO -----");
    printf("\nInserisci una stringa ");
    scanf("%s",str);
    while (getchar()!='\n');
    printf("\nLa stringa inserita e': %s ",str);
    printf("\ned ha lunghezza %zu ",strlen(str));
    printf("\n\n-----USO SCANF che gestisce gli spazi ma non la lunghezza -----");
    printf("\nInserisci una stringa ");
    scanf("%[^\n]s",str);
    while (getchar()!='\n');
    printf("\nLa stringa inserita e': %s ",str);
    printf("\ned ha lunghezza %zu ",strlen(str));

    printf("\n\n----USO FGETS che gestisce gli spazi e la lunghezza ------");
    printf("\nFGETS legge al massimo i successivi N-1 caratteri ");
    printf("\noppure si ferma se trova un carattere di newline ");
    printf("\nche e' inserito nel vettore prima del carattere fine stringa");
    printf("\n\nInserisci una stringa ");
    fgets(str,N,stdin);
    i = strlen(str);
    printf("\nLa stringa inserita e': %s ",str);
    printf("\ned ha lunghezza %zu ",i);
    if (i < (size_t)N - 1) str[i-1]='\0';
    else while (getchar()!='\n');
    printf("\nLa stringa inserita e': %s ",str);
    printf("\ned ha lunghezza %zu ",strlen(str));

    printf("\n\n-----USO getchar() CORRETTO-----");
    printf("\nInserisci una stringa ");
    for (i = 0; i < (size_t)N - 1; i++)
        if ((str[i]=getchar())=='\n') break;
    if (i == (size_t)N - 1) while (getchar()!='\n');
    str[i]='\0';
    printf("\nLa stringa inserita e': %s ",str);
    printf("\ned ha lunghezza %zu \n\n\n",strlen(str));
    getchar();
}
