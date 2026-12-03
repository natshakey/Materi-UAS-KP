#include <stdio.h>

int main(){
    // Direct Initialization: otomatis termasuk null terminator
    char sapa[] = "Halo";
    // Character Array with Null Terminator
    char sapa1[5] = {'H', 'a', 'l', 'o', '\0'};

    // Print String
    printf("%s\n", sapa);
    printf("%c\n", sapa1[0]); // print per character

}