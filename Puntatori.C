#include <stdio.h>
int main(){

    int x=2;
    int y=99;

    int *x_ptr = &x; //Puntatore viene inizializzato

    printf("%d\n", *x_ptr);

    *x_ptr=40; //Il valore del puntatore viene cambiato in 7. Di cosnegue3nza la cella di x diventerà 7.

    printf("%d\n", *x_ptr); //Stampa il valore puntato
    printf("%p\n", x_ptr);  //Stampa il valore della cella di memoria puntata

    *x_ptr= (*x_ptr +1)* *x_ptr; //Si posso fare operazioni con i puntatori
    printf("%d\n", *x_ptr);

    printf("L'indirizzo di memoria è: %p\n", x_ptr);
    printf("Il valore puntato con aggiunta: %d\n", *x_ptr);

    int z=4;
    int d=6;

    int *z_ptr= &z;
    int *d_ptr= z_ptr;

    printf("%d\n", *d_ptr);


    return 0;
}