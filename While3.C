#include <stdio.h>

int main(void) {
    int end_loop = 0;
    int number;
    int sum = 0;

    while (end_loop == 0) {
        printf("Inserisci un intero (negativo per terminare): \n");
        scanf("%d", &number);

        if (number < 0) {
            end_loop = 1; 
        } else {
            sum += number; // Aggiunge il numero alla somma
        }
    } 

    printf("La somma totale dei positivi: %d\n", sum);
    printf("Fine programma\n");

    return 0;
}