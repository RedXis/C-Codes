#include <stdio.h>
int main(void){
    char car ='F';
 switch(car){
    case 'A': //L'etichette case sono costant e non ripetute
         printf("Il carattere è una A.\n");
         break;
    case 'B':
         printf("Il carattere è una B.\n");
         break; 
    case 'C':
         printf("Il carattere è una C.\n");
         break; 
    default: //E' opzionale e può apparire ovunque nella lista. Chiarisce il comportamento quando nessun case combacia.
         printf("Non è A, B o C.\n");
         break; //Termina lo switch più interno e porta il controllo dopo lo switch
  }
    return 0;
}