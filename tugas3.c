#include <stdio.h>
#include <string.h>
#include <windows.h>

void ulang(){
    char repeat;
    printf("\nBalik ke menu?(y/n)? ");
    scanf(" %c", &repeat);
    if (repeat == 'y') 
        menu();
    else if(repeat == 'n') printf("");
    else {
        printf("Apaan tuh\n");
        system("pause");
        ulang();
    }
    
}

void middleMan() {
    system("cls");
    int i,j;
    char angka[3][4];
    for (i = 0; i < 3; i++)
    {
        printf("Masukkan angka ratusan: ");
        scanf(" %s", &angka[i]);
    }
    printf("Angka tengah: ");
    for ( i = 2; i >= 0; i--)printf("%c", angka[i][1]);
    ulang();
    middleMan();
}

void bendera(){
    int i, j, angkaMasuk;
    system("cls");
    printf("Masukkan angka yang anda kehendaki: ");
    scanf("%i", &angkaMasuk);
    for (i = 1; i <= angkaMasuk; i++)
        {
            for (j = 0; j <= angkaMasuk-i; j++)
            {
                printf(" *  ");
            }
            for (j = 1; j < i; j++)
            {
                printf(" ");
            }
            for (j = 0; j <= angkaMasuk-i; j++)
            {
                printf(" *  ");
            }
            printf("\n");
        }
        for (i = 1; i <= angkaMasuk; i++)
        {
            for (j = 1; j <= i; j++)
            {
                printf(" *  ");
            }
            for (j = 0; j < angkaMasuk-i ; j++)
            {          
                printf(" ");
            }
            for (j = 1; j <= i; j++)
            {
                printf(" *  ");
            }
            printf("\n");
        }
        ulang();
        bendera();
}

void arrayMantap(){
    system("cls");
    int i;
    int maxArr, gantiNilai, indeksGanti, total;
    char lanjut;
    printf("Masukkan maksimal angka yang ingin diinput: ");
    scanf("%d", &maxArr);
    int arr[maxArr];
    for ( i = 0; i < maxArr; i++)
    {
        printf("Masukkan angka ke-%d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("\n"); 
    lanjut = 'y';
    do{
        total = 0;
        system("cls");
        for ( i = 0; i < maxArr; i++){
            printf("Array indeks[%d] = %d\n", i, arr[i]);
            total += arr[i];
        }
        printf("\n----------------------- +");
        printf("\nTotal           = %d", total);
        printf("\nRata-rata       = %d\n", total/maxArr);
        printf("\nNilai ganjil: ");
        for ( i = 0; i < maxArr; i++)
        {
            if (arr[i]%2 != 0 && arr[i] >= 1) printf("%d ", arr[i]);
            else printf("");
        }
        printf("\nNilai genap : ");
        for ( i = 0; i < maxArr; i++)
        {
            if (arr[i]%2 == 0 && arr[i] > 1) printf("%d ", arr[i]);
            else printf("");
        }

        printf("\nLanjut(y/n)? ");
        scanf(" %c", &lanjut);

        if (lanjut == 'n')
            break;
        while (lanjut != 'y' && lanjut != 'n')
        {
            system("cls");
            printf("\nLanjut(y/n)? ");
            scanf(" %c", &lanjut);
        }

        printf("\nMasukkan indeks yang akan diganti: "); scanf("%d", &indeksGanti);
        printf("Masukkan nilai yang akan diganti: "); scanf("%d", &gantiNilai);
        arr[indeksGanti] = gantiNilai;
    }while(lanjut == 'y');
    ulang();
    arrayMantap();
}

void menu(){
    int menu;
    system("cls");
    printf("** Menu **\n");
    printf("1. Middle Man\n");
    printf("2. Array\n");
    printf("3. Bendera\n");
    printf("4. Exit\n");
    printf("Masukkan inputan yang anda kehendaki: ");
    scanf("%d", &menu);
    switch (menu)
    {
    case 1:
        middleMan();
        break;
    case 2:
        arrayMantap();
        break;
    case 3:
        bendera();
        break;
    case 4:
        printf("dadah");
        exit(0);
        break;
    default:
        break;
    }
}

int main(){
    menu();
    return 0;
}
    
    
    
    
    
    
    
    
    
    
    

