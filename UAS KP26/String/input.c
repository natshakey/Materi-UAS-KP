#include <stdio.h>
#include <string.h>

int main(){
    // Menggunakan scanf untuk string input
    char name[20];
    printf("Enter your name: ");
    scanf("%s", name); // scanf hanya membaca kata pertama dan tidak membaca kata setelah whitespace
    scanf("%19s", name); // diberi limit input 19 karakter + null terminator
    printf("Hello, %s\n", name);

    // Menggunakan fgets untuk string input
    char name1[50];
    printf("Enter your name: ");
    fgets(name1, sizeof(name1), stdin);
    name1[strlen(name1) - 1] = '\0';
    printf("Hello, %s!\n", name1);
    
}