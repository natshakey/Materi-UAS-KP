#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    // Dynamic Allocate Memory using malloc
    char *name = (char*)malloc(20 * sizeof(char)); // memesan memori sebanyak 20
    strcpy(name, "Anggita Natasya"); // menyalin string dan memasukkan ke dalam memori yg sudah dipesan tadi
    printf("%s\n", name);
    free(name);

}