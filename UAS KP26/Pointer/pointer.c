#include <stdio.h>

int main(){
    // Declaring and Initializing
    int x = 10;
    int *p = &x;  // p menunjuk ke memory address x

    // Dereferencing a Pointer
    printf("Value of x: %d\n", *p); // menunjukkan value dari x dari pointer p

    // Null Pointers
    int *ptr = NULL; // untuk menginisialisasi pointer ke NULL agar terhindar dari unpredictable behavior dari pointer yang tidak diinisialisasi

    // Pointers and Arrays : alamat pertama array adalah pointer
    int arr[3] = {10, 20, 30};
    int *ptr1 = arr;
    printf("Value arr[0]: %d\n", *ptr1);

    // Pointer Arithmetic
    int arr1[3] = {10, 20, 30};
    int *ptr2 = arr;
    printf("Value: %d\n", *ptr2);
    printf("Value: %d\n", *(ptr2+1));
    printf("Value: %d\n", *(ptr2+2));
}