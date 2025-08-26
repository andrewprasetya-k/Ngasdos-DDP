#include <stdio.h>
#include <string.h>

int main(){
    int i, j;
    char inputAngka[3][3];
    system("cls");
    for ( i = 0; i < 3; i++)
    {
        printf("Masukkan angka ratusan: ");
        scanf(" %[^\n]", &inputAngka[i]);
    }
    i = 0;
    printf("Angka tengah: ");
    for ( j = 2; j >= 0; j--)
    {
        printf("%c", inputAngka[j][1]);
    }
    printf("\n");
    system("pause");
    return 0;
}