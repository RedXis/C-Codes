#include <stdio.h>
int main(void){
    int x;
    int y;
    int inputs_read = scanf("%d %d", &x, &y);
    if(inputs_read != 2){ //
      printf("Incorrect input\n");
    }else{
        printf("lettura con successo\n");
        printf("%d\n", x);
        printf("%d\n", y);
    }

    return 0;
}