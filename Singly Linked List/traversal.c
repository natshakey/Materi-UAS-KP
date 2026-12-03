#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data; // Bagian data
    struct Node *next; // Pointer yang akan menunjuk node berikutnya
};

// Creating New Node
struct Node *createNode (int data){
    // Pesan memori sesuai ukuran dari Node utk node baru
    struct Node *newNode = malloc(sizeof(struct Node));
    // Masukkan nilai data ke dalam data dari node baru
    newNode->data = data;
    // Pointer node baru akan menunjuk ke NULL karena belum terhubung ke mana-mana
    newNode->next = NULL;
    // Kembalikan alamat memori node baru tersebut agar bisa disambungkan ke list
    return newNode;
};

void printList(struct Node *head){
    struct Node *temp = head;
    while (temp != NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main(){
    // Membuat dan mengisi Node
    struct Node *head = createNode(10);
    struct Node *second = createNode(20);
    struct Node *third = createNode(30);

    // Menyambungkan pointer head ke second node
    head->next = second;
    // Menyambungkan pointer second ke third node
    second->next = third;

    printList(head);

}