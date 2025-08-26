#include <stdio.h>

void penjumlahan(int angka1, int angka2){
    printf("Hasil angka1 + angka2 = %d/n", angka1+angka2);
}
void pengurangan(int angka1, int angka2){
    printf("Hasil angka1 - angka2 = %d/n", angka1-angka2);
}

void perkalian(int angka1, int angka2){
    printf("Hasil angka1 * angka2 = %d/n", angka1*angka2);
}

int pembagian(int angka1, int angka2){
    return angka1/angka2;
}
void main(){
    int angka1, angka2;
    printf("Masukkan angka 1: ");
    scanf("%d", &angka1);
    printf("Masukkan angka 2: ");
    scanf("%d", &angka2);
    penjumlahan(angka1, angka2);
    pengurangan(angka1, angka2);
    perkalian(angka1, angka2);
    int bagi = pembagian(angka1, angka2);
    printf("pembagian = %d", bagi);
}
