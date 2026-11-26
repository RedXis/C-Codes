#include <stdio.h>
#include <stdlib.h>

#define ROW 5
#define COL 4

int main(void) {
    int array[ROW][COL] = {
        {4, 3, 0, 2},
        {2, 1, 0, 2},
        {5, 5, 4, 2},
        {9, 8, 2, 1},
        {0, 3, 8, 2}
    };

    // Stampa matrice
    int row = 0;
    while (row < ROW) {
        int col = 0;
        while (col < COL) {
            printf("%d ", array[row][col]);
            col++;
        }
        printf("\n");
        row++;
    }

    printf("\n");

    // Lettura lunghezza della parola
    int scelta;
    printf("Inserisci la lunghezza massima della parola: ");
    scanf("%d", &scelta);

    // Consuma l'Invio rimasto nel buffer dopo scanf
    while (getchar() != '\n');

    // Dichiariamo l'array dopo aver conosciuto la grandezza (+2 per '\n' e '\0')
    char array2[scelta + 2];

    printf("Inserisci la parola: ");
    if (fgets(array2, sizeof(array2), stdin) != NULL) {
        printf("La tua parola scelta e': %s", array2);
    }

    return 0;
}