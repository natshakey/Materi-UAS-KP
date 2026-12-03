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

// Deletion at the beginning
struct Node *deleteAtBeginning (struct Node *head){
    head = head->next;
    free(head->prev);
    head->prev = NULL;
    return head;
}

// Deletion at the end
struct Node *deleteAtEnd (struct Node *tail){
    tail = tail->prev;
    free(tail->next);
    tail->next = NULL;
    return tail;
}

// Deletion at specific position
void deleteAtPosition (struct Node *head, int position){
    struct Node *ptr = head;

    for (int i = 1; i < position - 1; i++){
        ptr = ptr->next;
    }

    ptr->next = ptr->next->next;
    free(ptr->next->prev);
    ptr->next->prev = ptr;
}

int main(){
    struct Node *head = createNode(10);
    struct Node *middle = createNode(20);
    struct Node *tail = createNode(30);

    head->next = middle;
    middle->prev = head;

    middle->next = tail;
    tail->prev = middle;

    // Inserting data
    insertAtPosition(head, 15, 2);
    insertAtPosition(head, 25, 4);
    insertAtPosition(head, 28, 5);

    printList(head);
    printListReversed(tail);
    
    head = deleteAtBeginning(head);
    printList(head);
    printListReversed(tail);

    tail = deleteAtEnd(tail);
    printList(head);
    printListReversed(tail);

    deleteAtPosition(head, 2);
    printList(head);
    printListReversed(tail);
}
