#include <stdio.h>
#define SEGRETO 2
int main(void){
  int tentativo;
  printf("Inserisci l'intero:");
  int n_letti = scanf("%d", &tentativo); 

  if(n_letti != 1){  //Verifica se l'utente mette un intero.
    printf("Uso non corretto del programma\n");
  } else if(tentativo == SEGRETO){
    printf("Numero indovinato\n");

  }else if(tentativo < SEGRETO){
    printf("Numero inserito più piccolo\n");

  }else{
    printf("Numero inserito più grande\n");
  }

  printf("Fine gioco\n");
    return 0;
}