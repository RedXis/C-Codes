#include <stdio.h>  // Libreria standard per input/output (es. printf)
#include <stdlib.h> // Libreria standard per gestione memoria dinamica (malloc, free, NULL)

// Definizione del singolo "nodo" della lista concatenata (linked list)
struct node {
    int data;           // Campo che contiene il valore numerico salvato nel nodo
    struct node *next;  // Puntatore che contiene l'indirizzo di memoria del nodo successivo (oppure NULL se è l'ultimo)
};

int main(void) {
    // Alloca in memoria dinamica (heap) spazio sufficiente per un nodo e salva il suo indirizzo in "head" (la testa della lista)
    struct node *head = (struct node *)malloc(sizeof(struct node));
    // Controlla se malloc è fallita (quando non c'è abbastanza memoria libera restituisce NULL)
    if (head == NULL) {
        printf("Errore di allocazione memoria\n");
        return 1; // Termina il programma segnalando un errore
    }
    head->data = 21;    // L'operatore "->" accede al campo "data" del nodo puntato da head e gli assegna 21
    head->next = NULL;  // Al momento head è l'unico nodo, quindi dopo di lui non c'è nulla (NULL)

    // Alloca in memoria un secondo nodo e salva il suo indirizzo nel puntatore "new_node"
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if (new_node == NULL) {
        printf("Errore di allocazione memoria\n");
        free(head); // Prima di uscire con errore, libera la memoria già allocata per head
        return 1;
    }
    new_node->data = 99;   // Inserisce il valore 99 nel campo data del secondo nodo
    new_node->next = NULL; // Essendo l'ultimo nodo della lista, il suo next punta a NULL

    // Collega i due nodi: il campo "next" del primo nodo (head) ora punta all'indirizzo del secondo nodo (new_node)
    head->next = new_node;

    // Stampa dei nodi della lista: creiamo un puntatore temporaneo "curr" (corrente) per scorrere la lista senza perdere "head"
    struct node *curr = head;
    while (curr != NULL) {               // Continua finché curr punta a un nodo valido (si ferma quando arriva a NULL)
        printf("%d -> ", curr->data);    // Stampa il valore del nodo corrente
        curr = curr->next;               // Sposta curr al nodo successivo seguendo il puntatore next
    }
    printf("NULL\n");                    // Indica visivamente la fine della lista

    // Libera la memoria allocata: riparte dall'inizio della lista (head)
    curr = head;
    while (curr != NULL) {
        struct node *temp = curr; // Salva l'indirizzo del nodo corrente in "temp" prima di spostarsi
        curr = curr->next;        // Avanza al nodo successivo prima di distruggere quello attuale
        free(temp);               // Restituisce al sistema operativo la memoria occupata dal nodo salvato in temp
    }

    return 0; // Termina il programma con successo
}
