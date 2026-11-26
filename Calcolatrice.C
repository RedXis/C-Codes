
#include <stdio.h>

int main(void) {
    int x;
    int y;
    char operazione;

    printf("Inserire due valori per fare l'operazione:\n");
    scanf("%d %d", &x, &y);

    printf("Inserire l'operazione da fare (+, -, *, /):\n");
    scanf(" %c", &operazione);

    if (operazione == '+') {
        printf("La somma dei due numeri è: %d\n", x + y);
    } else if (operazione == '-') {
        printf("La sottrazione dei due numeri è: %d\n", x - y);
    } else if (operazione == '*') {
        printf("La moltiplicazione dei due numeri è: %d\n", x * y);
    } else if (operazione == '/') {
        if (y != 0) {
            printf("La divisione dei due numeri è: %.2lf\n", (double)x / y);
        } else {
            printf("Errore: impossibile dividere per zero!\n");
        }
    } else {
        printf("Operazione non valida!\n");
    }

    return 0;
}