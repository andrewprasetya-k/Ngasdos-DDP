#include <stdio.h>

//prosedur (void) tidak mampu mengembalikan nilai instruksi

                    //ini parameter 
void penjumlahan(int angka1, int angka2){ 
    printf("Hasil angka1+angka2 = %d", angka1+angka2);
}

//ini prosedur (void)
void pengurangan(int angka1, int angka2){
    //parameter     ^           ^      dituliskan dengan variabel yang diminta/digunakan dalam fungsi
    printf("\nHasil angka1-angka2 = %d", angka1-angka2);//yang dibutuhkan variabel angka1 dan angka2
}

//ini fungsi
//fungsi mampu mengembalikan nilai instruksi menggunakan return
int perkalian(int angka1, int angka2){
    return angka1*angka2;
    //mengembalikan nilai dari hasil angka1 dikali angka2, membuat fungsi menjadi bil. bulat
    //fungsi perlu dimasukkan pada variabel untuk diprint.
}

int pembagian(int angka1, int angka2){
    return angka1/angka2; //mengembalikan nilai dari hasil angka1 dibagi angka2
}

void main(){
    int angka1, angka2;
    int kali, bagi; //variabel untuk menjadi wadah nilai fungsi
    printf("Masukkan angka 1: ");
    scanf("%d", &angka1);
    printf("Masukkan angka 2: ");
    scanf("%d", &angka2);
    kali = perkalian(angka1, angka2); //karena fungsi menjadi bilangan bulat, perlu dijadikan variabel; 
    bagi = pembagian(angka1, angka2); //ini juga
    penjumlahan(angka1, angka2); //panggil prosedur langsung diprint semua isi prosedurnya
    pengurangan(angka1, angka2);
    printf("\nHasil angka1*angka2 = %d", kali); //fungsi harus dipanggil sebagai variabel (%d dll.)
    printf("\nHasil angka1/angka2 = %d", bagi);
}
