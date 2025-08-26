#include <stdio.h>
#include <string.h>

int key, i, inputKeX;
char nama[10][100];
char titikJemput[10][99];
char tujuan[10][99];
inputKeX = 0;

int main(){
    do{
        printf("Nama anda: ");
        scanf("%s", &nama[inputKeX]);
        printf("Masukkan titik jemput: ");
        scanf(" %s", &titikJemput[inputKeX]);
        printf("Masukkan tujuan: ");
        scanf(" %s", &tujuan[inputKeX]);
        inputKeX++;
    }while ((getch(key)) != 27);
    for (i = 0; i < inputKeX; i++)
    {
        printf("\nNama: %s\n", nama[i]);
        printf("Titik jemput: %s\n", titikJemput[i]);
        printf("Tujuan: %s", tujuan[i]);
    }
    

}