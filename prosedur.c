#include <stdio.h>

void penjumlahan(){
    int angka1;
    int angka2;
    int hasil;
    printf("Masukkan angka 1: ");
    scanf("%d", &angka1);
    printf("Masukkan angka 2: ");
    scanf("%d", &angka2);
    hasil = angka1 + angka2;
    printf("Hasil angka1 + angka2 = %d\n", hasil);
}

void pengurangan(){
    int angka1;
    int angka2;
    int hasil;
    printf("Masukkan angka 1: ");
    scanf("%d", &angka1);
    printf("Masukkan angka 2: ");
    scanf("%d", &angka2);
    hasil = angka1 - angka2;
    printf("Hasil angka1 - angka2 = %d\n", hasil);
}

int main(){
    pengurangan();
    penjumlahan();
    return 0;
}
