#include <stdio.h>

void update(int *x, int *y) {
    *x = *x + 1;
    *y = *y - 1;
}

void swap(int *x, int *y) {
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void) {
    int x = 2;
    int y = 5;
    printf("%d %d\n", x, y);
    update(&x, &y);
    printf("%d %d\n", x, y);
    swap(&x, &y);
    printf("%d %d\n", x, y);
  

// è diverso da :

/*
void update(int x, int y) {
    x = x + 1;
    y = y - 1;
}

void swap(int *x, int *y) {
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void) {
    int x = 2;
    int y = 5;
    printf("%d %d\n", x, y);
    update(x, y);
    printf("%d %d\n", x, y);
    swap(x, y);
    printf("%d %d\n", x, y);
    return 0;
}

*/

char s[] = "Pointers!!!";
 char *sp = &s[1];
 printf("%c\n",*sp); //indirizzo o
 printf("%c\n", sp[0]); // o perchè 0+1
 printf("%c\n", sp[1]);  // i perchè 1+1
 printf("%s\n", sp);  // ointers!!!
 //questo perchè sp diventa una stringa. quindi sp0 è il primo della sp e sp1 è il secondo valore della stringa di sp.

 sp= &s[8]
 printf("%s\n",sp);

 // s=&s[1] NON SI PUO FARE
 return 0;
}