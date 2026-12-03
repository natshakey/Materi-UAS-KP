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

// Insertion at the beginning
struct Node *insertAtBeginning (struct Node *head, int data){
    struct Node *temp = createNode(data);
    
    temp->next = head;
    head->prev = temp;
    head = temp;

    return head;
}

//Insertion at the end
struct Node *insertAtEnd (struct Node *tail, int data){
    struct Node *temp = createNode(data);

    temp->prev = tail;
    tail->next = temp;
    tail = temp;

    return tail;
}

// Insertion at specific position
void insertAtPosition (struct Node *head, int data, int position){
    struct Node *temp = createNode(data);
    struct Node *ptr = head;

    for (int i = 1; i < position - 1; i++){
        ptr = ptr->next;
    }

    temp->next = ptr->next;
    ptr->next->prev = temp;
    temp->prev = ptr;
    ptr->next = temp;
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

    head = insertAtBeginning(head, 5);
    printList(head);
    printListReversed(tail);

    tail = insertAtEnd(tail, 40);
    printList(head);
    printListReversed(tail);

    insertAtPosition(head, 15, 3);
    printList(head);
    printListReversed(tail);
}
