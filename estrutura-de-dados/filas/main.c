#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
}Node ;

void enqueue(Node **queue, int value) {
    Node *new_node = malloc(sizeof(Node));

    if (!new_node) {
        printf("Erro na alocação de memória.");
        return;
    }

    new_node->data = value;
    new_node->next = NULL;

    if (*queue == NULL) {
        *queue = new_node;
        return;
    }

    Node *aux = *queue;
    while (aux->next !=  NULL) {
        aux = aux->next;
    }

    aux->next = new_node;
}

int dequeue(Node **queue) {

    if (*queue == NULL) {
        printf("Fila vazia.\n");
        return -1;
    }

    Node *aux = *queue;

    int value = aux->data;
    *queue = aux->next;
    free(aux);

    return value;
}

void print_queue(Node *queue) {
    Node *q = queue;
    while (q != NULL) {
        printf("%d -> ", q->data);
        q = q->next;
    }
    printf("NULL\n");
}

void free_queue(Node *queue) {
    while (queue != NULL) {
        Node *aux = queue;
        queue = queue->next;
        free(aux);
    }
}

int main(void) {

    Node *new_queue = NULL;

    enqueue(&new_queue, 1);
    enqueue(&new_queue, 2);
    enqueue(&new_queue, 3);

    print_queue(new_queue);

    dequeue(&new_queue);

    print_queue(new_queue);
    free_queue(new_queue);

    return 0;
}
