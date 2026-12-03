#include <stdio.h>

int main() {
    // Accessing Individual Characters
    char name[] = "Chara";
    printf("%c\n", name[0]); // mengakses character sesuai dengan indeksnya

    // Modifying Strings
    char text[] = "Hello";
    text[4] = 'i'; // mengubah string dengan mengganti per characters
    printf("%s\n", text);

}