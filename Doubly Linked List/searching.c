#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Doubly Linked List: nodenya menunjuk next dan previous
struct Node{
    struct Node *prev;
    int data;
    struct Node *next;
};

struct Node *createNode(int data){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->prev = NULL;
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void printList(struct Node *head){
    struct Node *ptr = head;
    printf("Content: ");
    while (ptr != NULL){
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

void printListReversed(struct Node *tail){
    struct Node *ptr = tail;
    printf("Reversed: ");
    while (ptr != NULL){
        printf("%d ", ptr->data);
        ptr = ptr->prev;
    }
    printf("\n");
}

// Searching for a value using return true or false
int search(struct Node *head, int key){
    struct Node *temp = head;
    while (temp != NULL){
        if (temp->data == key){
            printf("Data %d ditemukan!\n", key);
            return true;
        }
        temp = temp->next;
    }
    printf("Data %d tidak ditemukan!\n", key);
    return false;
}

// Searching for a value with condition when it found, print the position of the value
void searchPosition(struct Node *head, int key){
    struct Node *ptr = head;
    for (int i = 1; ptr != NULL; i++){
        if(ptr->data == key){
        printf("Value %d found at position %d\n", key, i);
        return;
        }
        ptr = ptr->next;
    }
    printf("Value is not found\n");
}

int main(){
    struct Node *head = createNode(10);
    struct Node *middle = createNode(20);
    struct Node *tail = createNode(30);

    head->next = middle;
    middle->prev = head;

    middle->next = tail;
    tail->prev = middle;

    printList(head);
    printListReversed(tail);

    // Searching for a value using return true or false
    int key = 20;
    search(head, key);

    // Searching for a value at specific position
    searchPosition(head, 30);

}
