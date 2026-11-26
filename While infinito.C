#include <stdio.h>
int main(void){
/*
    while(1){

    printf("I love prog1\n"); //Stampa un semplice messaggio
    printf("I love prog2\n"); //Stampa un semplice messaggio
    }
    // Cosi continuerebbe a stampare il messaggio all'infinito
*/
    int push_ups = 0;
    while(push_ups <10){
        printf("Hai fatto %d push ups\n", push_ups);
        push_ups= push_ups+1; //Questo fa diventare il ciclo while NON infinito.
    }

    printf("Fine programma");

    return 0;
}