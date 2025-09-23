#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node{
    int data; // 4 bytes
    char nombre[20];
    double valor;
    struct Node* next;
};

struct Node* createNode(int data, double valor, const char* nombre){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL){
        printf("Error: memoria no reservada");
        exit(1);
    }

    newNode ->data = data;
    strcpy(newNode->nombre, nombre);
    newNode ->valor = valor; 
    newNode ->next = NULL;
    return newNode;
}

void printlist(struct Node* head){
    struct Node* temp = head;
    while (temp != NULL){
        printf("%d -> ",temp->data);
        printf("%s -> ", temp->nombre);
        printf("%.2lf ->", temp->valor);
        temp = temp->next;
    }
    printf("Null\n");
}
int main(){
    struct Node* head   = createNode(10, 95.5, "Juan");
    struct Node* first  = createNode(11, 88.7, "Carlos");
    struct Node* second = createNode(12, 76.3, "José");
    struct Node* third  = createNode(13, 82.9, "Daniel");
    
    head->next = first;
    first->next = second;
    second->next = third;

    printlist(head);

    free(head);
    free(first);
    free(second);
    free(third);

    return 0;
}

