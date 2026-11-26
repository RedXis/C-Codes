#include <stdio.h>
int main (void){
 int mele=0;
 int TOTmele=0;
 int MaxMele=0;
 do{
    printf("Inserisci quante mele hai mangiato oggi:\n");
    scanf("%d", &mele);
    TOTmele= TOTmele + mele;
    printf("Hai mangiato: %d per ora\n", TOTmele);
    
 } while(TOTmele <10 );
 printf("Non puoi mangiare più mele");

    return 0;
}