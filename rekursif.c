#include <stdio.h>

/*
*/
void penjumlahan(){
    int x,y;
    printf("Angka 1 = "); scanf("%d", &x);
    printf("Angka 2 = "); scanf("%d", &y);
    printf("%d + %d = %d\n\n", x, y, x+y);
    penjumlahan();
}

void hitungMundur(int angkaAwal){
    printf("%d ", angkaAwal);
    if(angkaAwal > 1)
        hitungMundur(angkaAwal-1);
    else
        printf("");
}

int total(int angkaAwal){
    if (angkaAwal > 1)
        return angkaAwal+total(angkaAwal-1);
    else
        return 1;
}

int main(){
    int angkaInput = 5;
    hitungMundur(angkaInput);
    printf("\nTotal: ");
    printf("%d", total(angkaInput));
    return 0;
}
