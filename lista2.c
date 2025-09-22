#include <stdio.h>
#include <stdlib.h>

// Definición de la estructura del nodo
struct Node {
    int data;
    struct Node* next;
};

// Función para crear un nuevo nodo con un valor específico
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Error: memoria no reservada");
        exit(1);
    }

    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Función para imprimir la lista
void printlist(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("Null\n");
}

// Función para crear una lista con 1000 nodos
struct Node* createList(int numNodes) {
    struct Node* head = NULL;
    struct Node* temp = NULL;

    // Crear los nodos
    for (int i = 1; i <= numNodes; i++) {
        struct Node* newNode = createNode(i);  // Crear un nodo con el valor 'i'
        
        if (head == NULL) {
            head = newNode; // El primer nodo es el cabeza de la lista
        } else {
            temp->next = newNode; // Apuntar el nodo previo al nuevo
        }
        
        temp = newNode; // Mover el 'temp' al último nodo creado
    }

    return head; // Retornar la cabeza de la lista
}

int main() {
    int numNodes = 1000; // Número de nodos
    struct Node* head = createList(numNodes); // Crear la lista de 1000 nodos

    // Si quieres imprimir todos los nodos (¡sería una gran lista!):
    printlist(head);

    // Liberar la memoria utilizada por la lista
    struct Node* temp = head;
    while (temp != NULL) {
        struct Node* nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }

    return 0;
}
