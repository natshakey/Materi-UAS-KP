#include <stdio.h>
// Pass by Value : menyalin suatu variabel dan menggantinya tanpa memengaruhi variabel aslinya
void modify(int x){
    x = 20;
}

// Pass by Reference : mengirim memory address sebuah variabel ke dalam fungsi dan dapat mengubah value asli variabel
void modify1(int *x){
    *x = 20;
}

int main(){
    int a = 10;
    modify(a);
    printf("Pass by value: %d\n", a);

    int b = 30;
    modify1(&b);
    printf("Pass by reference: %d\n", b);

    return 0;
}