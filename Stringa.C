#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

int main (void){
    char stringa[] = "Hello, World!";  //Primo modo di dichiarare una stringa, con l'array di caratteri e il terminatore \0
    printf("%s\n", stringa);

    char stringa2[] = { 'H', 'e', 'l', 'l', 'o', '\0' };  //Secondo modo di dichiarare una stringa, con l'array di caratteri e il terminatore \0
    printf("%s\n", stringa2);

    char stringa3[MAX_LEN] = "Nome casuale di un libro";  //Terzo modo di dichiarare una stringa, con l'array di caratteri e il terminatore \0
    printf("%s\n", stringa3);
    

    char array[MAX_LEN];
    printf("Inserisci una stringa: ");
    fgets(array, MAX_LEN, stdin);  //Legge una stringa da input e la memorizza in array, fino a MAX_LEN caratteri o fino a quando non incontra un newline
    printf("%s\n", array);
    
    char array2[MAX_LEN];
    printf("Inserisci il tuo nome: ");
    fgets(array2, MAX_LEN, stdin);
    if (strcmp("Oscar", array2) == 0) {   //strcmp confronta due stringhe e ritorna 0 se sono uguali
    printf("Hello Oscar!\n");
    } else {
    printf("You are not Oscar!\n");
    }

    int len = strlen(array2); //Ti ridà la lunghezza della stringa inserita
    printf("%s has length %d\n", array2, len);  

    strcpy(array2, "Finn"); //Copia la stringa "Finn" in array2, sovrascrivendo il contenuto precedente
    printf("%s\n", array2);


    char array3[3][5] = { "Hat", "Cake", "Tea" };
    printf("%s\n", array3[2][1]); //Stampa la seconda lettera della terza stringa, che è "e"
    printf("%s\n", array3[1]);
    return 0;
}

//Guardare Slide Lezione 11.