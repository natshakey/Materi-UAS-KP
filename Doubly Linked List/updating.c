#include <stdio.h>
#include <stdlib.h>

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

// Modify a value based on position
void modifyPosition(struct Node *head, int position, int newValue){
    struct Node *ptr = head;
    for (int i = 1; ptr != NULL; i++){
        if (i == position){
            ptr->data = newValue;
            return;
        }
        ptr = ptr->next;
    }
}

// Modify all occurrences of old value with new value
void modifyAllValue(struct Node *head, int oldValue, int newValue){
    struct Node *ptr = head;
    for (int i = 0; ptr != NULL; i++){
        if (ptr->data == oldValue){
            ptr->data = newValue;
        }
        ptr = ptr->next;
    }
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

    modifyPosition(head, 2, 25);
    printList(head);
    printListReversed(tail);

    modifyAllValue(head, 30, 28);
    printList(head);
    printListReversed(tail);
}