#include <stdio.h>
int main (void){
 int x;
 int y;
  printf("Inserisci due valori (interi) per capire se essi sono pari o disapri\n");
  printf("Inserisci il primo valore\n");
 scanf("%d", &x);
  printf("Ora inserisci il secondo valore\n");
 scanf("%d", &y);
  if (x % 2 == 0) {
   printf("Il numero che hai inserito, ovvero %d, è pari\n", x);
  }else if (x % 2 != 0){
    printf("Il numero che hai inserito, ovvero %d, è dispari\n", x);
  }else {
    printf("Errore nell'inserimento del valore intero\n");
 }
  if (y % 2 == 0) {
    printf("Il numero che hai inserito, ovvero %d, è pari\n", y);
  }else if (y % 2 != 0){
    printf("Il numero che hai inserito, ovvero %d, è dispari\n", y);
  }else {
    printf("Errore nell'inserimento del valore intero\n");
 }

  return 0;

}
