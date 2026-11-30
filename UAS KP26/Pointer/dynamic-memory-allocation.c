#include <stdio.h>
#include <stdlib.h>

int main(){
    int jumlah;
    int *arr;

    printf("Masukkan jumlah angka yang ingin disimpan: ");
    scanf("%d", &jumlah);

    // Malloc (Memory Allocation): memesan memori di heap sesuai ukuran yg diminta
    arr = (int*)malloc(jumlah * sizeof(int));
    // Cek apakah memori berhasil dialokasikan
    if (arr == NULL){
        printf("Gagal mengalokasikan memori!\n");
        return 1;
    }
    // Mengisi nilai ke dalam memori yg sudah dipesan tadi
    for (int i = 0; i < jumlah; i++){
        arr[i] = (i + 1) * 10;
    }
    // Menampilkan isi array
    printf("Isi array awal: ");
    for (int i = 0; i < jumlah; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    // free(arr);
    
    // Calloc (Contiguous Allocation): memesan memori utk jumlah elemen sebesar sizeof(int)
    // Semua elemen otomatis terisi angka 0
    arr = (int *)calloc(jumlah, sizeof(int));
    // Bukti nilai awal otomatis 0
    printf("Isi array setelah calloc: ");
    for (int i = 0; i < jumlah; i++){
        printf("%d ", arr[i]);
    }
    // Pengisian nilai di memori (output: 1 2 3 4 dst.)
    printf("\nIsi array setelah diubah: ");
    for (int i = 0; i < jumlah; i++){
        arr[i] = (i + 1);
        printf("%d ", arr[i]);
    }
    printf("\n");
    // Membebaskan memori
    free(arr);

    // Realloc: mengubah ukuran memori (expand/depand)
    int jumlahNew = 0;
    printf("Masukkan tambahan elemen yg lebih dari %d: ", jumlah);
    scanf("%d", &jumlahNew);
    arr = (int *)realloc(arr, jumlahNew * sizeof(int));
    // Isi slot tambahan
    for (int i = jumlah; i < jumlahNew; i++){
        arr[i] = (i + 1) * 10;
    }
    // Menampilkan seluruh isi array setelah diperbesar
    printf("Isi array baru: ");
    for (int i = 0; i < jumlahNew; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);

    return 0;
}