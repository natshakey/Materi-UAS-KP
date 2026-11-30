#include <stdio.h>

int main(){
    int x = 10;
    int *p = &x;
    int **pp = &p; // pp menunjuk ke p
    
    printf("Value of x: %d\n", *p); // memunculkan value dari x menggunakan pointer p
    printf("Memory address of x: %p\n", &x); //memunculkan alamat memori dari x menggunakan &x
    printf("Memory address of x: %p\n", (void*)p); // memunculkan alamt memori dari pointer p

}