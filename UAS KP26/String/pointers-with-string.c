#include <stdio.h>

int main(){
    char *message = "Hello, Pointer!";
    printf("%s\n", message);
    printf("%c\n", *message); // pointer message akan menunjuk karakter pertama dari string

}