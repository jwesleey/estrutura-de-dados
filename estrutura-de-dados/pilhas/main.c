#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void push(Node **stack, int value) {
    Node *new_node = malloc(sizeof(Node));

    if (!new_node) {
        printf("Erro de alocação.\n");
        return;
    };

    new_node->data = value;
    new_node->next = *stack;
    *stack = new_node;
}

int pop(Node **stack) {
    Node *aux = *stack;

    if (!aux) {
        printf("Pilha vazia.\n");
        return -1;
    }

    int value = aux->data;
    *stack = aux->next;
    free(aux);
    return value;
}

void print_stack(Node *stack) {
    Node *s = stack;

    printf("Topo\n");

    while (s != NULL) {
        printf("%d", s->data);

        if (s->next != NULL) {
            printf("\n^\n");
        }

        s = s->next;
    }
    printf("\nBase\n");
}

void free_stack(Node *stack) {
    while (stack != NULL) {
        Node *aux = stack;
        stack = stack->next;
        free(aux);
    }
}

int main() {
    Node *new_stack = NULL;

    push(&new_stack, 9);
    push(&new_stack, 4);
    push(&new_stack, 7);
    push(&new_stack, 1);

    print_stack(new_stack);
    pop(&new_stack);
    print_stack(new_stack);

    free_stack(new_stack);
    return 0;
}
