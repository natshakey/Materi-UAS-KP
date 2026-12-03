#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *createNode (int data){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void printList(struct Node *head){
    struct Node *temp = head;
    while (temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
}

void searchPosition(struct Node *head, int value){
    struct Node *temp = head;
    for (int i = 1; temp != NULL; i++){
        if(temp->data == value){
            printf("Data ditemukan!\n");
        }
        temp = temp->next;
    }
    printf("Data tidak ditemukan\n");
}

int main(){
    struct Node *head = createNode(10);
    struct Node *kedua = createNode(20);
    struct Node *ketiga = createNode(30);
    struct Node *keempat = createNode(40);

    head->next = kedua;
    kedua->next = ketiga;
    ketiga->next = keempat;

    printList(head);

    searchPosition(head, 20);

}