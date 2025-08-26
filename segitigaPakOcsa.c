#include <stdio.h>

int main(){
    int i, j, k;
    int tinggi = 5; //bisa jadi inputan user
    int angka = 1;
    for(i = 0; i < tinggi; i++){
        for (j = 0; j < tinggi-i; j++)
            printf("\t");
        for (k = 0; k <= i*2; k++)
        {
            printf("%d\t", angka);
            angka+=i;
        }
        angka = (i+1) + 1;
        printf("\n");
    }
    angka = tinggi+1;
    for(i = 1; i < tinggi; i++){
        for (j = 0; j <= i; j++)
            printf("\t");
        for (k = 1; k < (tinggi-i)*2; k++)
        {
            printf("%d\t", angka);
            angka += tinggi+(i-1);
        }
        angka = (i + tinggi)+1;
        printf("\n");
    }
    
}