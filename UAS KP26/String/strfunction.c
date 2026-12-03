#include <stdio.h>
#include <string.h>

int main(){
    // strlen untuk mengkalkulasikan panjang dari suatu string (tanpa null terminator)
    char word[] = "Programming";
    int length = strlen(word);
    printf("Length of word: %d\n", length);

    // strcpy untuk menyalin content dari satu string ke string lain
    // syntax: strcpy(destination, source);
    char source[] = "Hello World";
    char destination[20];
    strcpy(destination, source);
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);

    // strcat untuk menambahkan isi string
    // syntax: strcat(destination, source);
    char sapa[20] = "Halo, ";
    strcat(sapa, "Natasya!");
    printf("%s\n",sapa);
    
    // strcmp untuk membandingan dua string berdasarkan urutan alfabet
    // syntax: int result = strcmp(str1, str2);
    char str1[] = "Apple";
    char str2[] = "Banana";
    int result = strcmp(str1, str2); // membandingkan Apple </=/> dari Banana
    int result1 = strcmp(str1, str1);
    int result2 = strcmp(str2, str1);
    printf("Less than: %d\n", result); // Jika hasilnya negatif, maka str1 lebih kecil daripada str2
    printf("Equal: %d\n", result1); // Jika hasilnya = 0, maka stringnya sama
    printf("Greater than: %d\n", result2); // Jika hasilnya positif, maka str2 lebih besar daripada str1

}