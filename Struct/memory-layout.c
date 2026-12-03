#include <stdio.h>

struct Person {
    char name[50]; // 50 bytes
    int age; // 4 bytes
    //  50 + 4 = 54 bytes harusnya
};

struct Coba {
    char a; // 1 byte
    int b; // 4 bytes
    float c; // 1 byte
    // 1 + 4 + 1 = 6 bytes harusnya
};

struct Coba1 {
    int a; // 4 bytes
    char b; // 1 byte
    float c; // 4 bytes
    // 4 + 1 + 4 = 9 bytes harusnya
};

int main(){
    printf("Size of Person: %zu bytes\n", sizeof(struct Person)); // 56 bytes
    printf("Size of Coba: %zu bytes\n", sizeof(struct Coba)); // 12 bytes
    printf("Size of Coba1: %zu bytes\n", sizeof(struct Coba1)); // 12 bytes
    // Harusnya 50 + 4 = 54. Namun, outputnya 56 karena adanya konsep alignment dan padding
    // Alignment: Aturan posisi variabel di memori wajib kelipatan ukuran tipe datanya
    // Padding: Byte kosong yang otomatis diselipkan kompiler untuk mengisi celah 
    //          supaya variabel berikutnya bisa sejajar (aligned).
}