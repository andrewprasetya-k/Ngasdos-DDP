#include <stdio.h>
#include <windows.h>
#include <math.h>
#include <string.h>

void segitiga1(){
    int n, j, k, i;
    int x,y; x = 1; y = 1;
    system("cls");
    printf("Angka: "); scanf("%d", &n);
    for ( i = 0; i < n; i++) {
        k = 1;
        for ( j = 0; j < n-i; j++){
            printf("\t");
        }
        for (j = 0; j < i; j++) {
            printf("%d\t", x);
            k++;
            x+=y;
            if (k < (i*2)-(i-1))
            {
                printf("%d\t", y);
                y += x;
            }
        }
        x = 1; y = 1;
        printf("\n");
    }
    for ( i = 0; i < n; i++) {
        k = 0;
        x=1; y=1;
        for ( j = 0; j < i; j++) {
            printf("\t");
        }
        for ( j = 0; j < (n-i); j++) {
            printf("%d\t", x);
            k++;
            x += y;
            if (k < (n-i))
            {
                printf("%d\t", y);
                y += x;
            }
        }
        printf("\n");
    }

    system("pause");
    main();
}

void diskon(){
    float hargaMasuk, diskon;
    system("cls");
    printf("Harga setelah diskon: ");scanf("%f", &hargaMasuk);
    printf("Besar diskon        : ");scanf("%f", &diskon);
    diskon = diskon/100; diskon = 1-diskon;
    float hargaAsli = hargaMasuk*(100/diskon);
    printf("Harga sebelum diskon: %.0f\n", hargaAsli/100);
    system("pause");
    main();
}

void akarPersamaanKuadrat(){
    float a,b,c, D, x1, x2, imaginer;
    system("cls");
    printf("Akar persamaan kuadrat dapat dituliskan dengan ax^2 + bx + c = 0\n");
    printf("Carilah akar-akar dari persamaan kuadrat: \n");
    printf("a = "); scanf("%f", &a);
    printf("b = "); scanf("%f", &b);
    printf("c = "); scanf("%f", &c);
    printf("\nAkar-akar persamaan ");
    //a
    if (a > 0){
        if (a == 1)
            printf("x^2");
        else
            printf("%.0fx^2", a);

    }
    else{
        if(a == -1)
            printf("-x^2");
        else{
            printf("-%.0fx^2", a*-1);
        }
    }

    //b
    if (b > 0){
        if(b == 1)
            printf(" + x");
        else
            printf(" + %.0fx", b);
    }
    else{
        if(b == -1)
            printf(" - x");
        else{
            printf(" - %.0fx", b*-1);
        }
    }

    //c
    if (c > 0){
        printf(" + %.0f = 0 adalah ", c);
    }
    else{
        printf(" - %.0f = 0 adalah ", c*-1);
    }
    D = (b*b)-(4*a*c);
    if (D>0)
    {
        x1 = (-b+sqrt(D))/(2*a);
        x2 = (-b-sqrt(D))/(2*a);
        printf("%.2f dan %.2f\n\n", x1, x2);
    }
    else if(D == 0){
        x1 = x2 = -b/(2*a);
        printf("%.2f dan %.2f\n\n", x1, x2);
    }
    else if (D < 0)
    {
        x1 = x2 = -b/(2*a);
        imaginer = sqrt(-D)/(2*a);
        printf("%.2f + i%.2f dan %.2f - i%.2f\n\n", x1, imaginer, x2, imaginer);
    }
    
    system("pause");
    main();
}

void numberSequence(){
    int batas, x;
    system("cls");
    printf("Masukkan angka: ");scanf("%d", &batas);
    x = batas;
    for ( int i = 0; i < batas; i++)
    {
        printf("%d, ", x);
        x += batas;
    }
    printf("...\n");
    system("pause");
    main();
}

void matrix(){
    int x,y;
    system("cls");
    printf("Masukkan ukuran matriks (x y): "); scanf("%d %d", &x, &y);
    int A[x][y];
    int B[x][y];
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf("Masukkan angka A[%d][%d]: ", i, j);scanf("%d", &A[i][j]);
        }
    }
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf("Masukkan angka B[%d][%d]: ", i, j);scanf("%d", &B[i][j]);
        }
    }
    system("pause");
    system("cls");
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            printf("[%d]", A[i][j]);
        }
        printf("\t");
        for (int j = 0; j < y; j++)
        {
            printf("[%d]", B[i][j]);
        }
        printf("\t");
        for (int j = 0; j < y; j++)
        {
            printf("[%d]", B[i][j]+A[i][j]);
        }
        printf("\n");
    }
    system("pause");
    mainMenu();
}

void segitigaString(){
    system("cls");
    char kata[100];
    int panjang;
    printf("Masukkan kata: ");scanf(" %[^\n]", &kata);
    for (panjang = 0; panjang < kata[panjang] != '\0'; panjang++);
    for (int i = 0; i < panjang; i++)
    {
        for (int j = 0; j < i+1; j++)
        {
            printf("%c", kata[j]);
        }
        printf("\n");
    }
    for (int i = 1; i < panjang; i++)
    {
        for (int j = 0; j < panjang-i; j++)
        {
            printf("%c", kata[j]);
        }
        printf("\n");
    }
    system("pause");
    mainMenu();
}

void mainMenu(){
    int menu;
    system("cls");
    printf("\n----------------------\n");
    printf("\n| INFOKAN PERBAIKAN  |\n");
    printf("\n----------------------\n\n");
    printf("*********************\n");
    printf(" 1.Perbaikan tugas 1\n");
    printf(" 2.Perbaikan tugas 2\n");
    printf(" 3.Perbaikan kuis  1\n");
    printf(" 4.Perbaikan kuis  2\n");
    printf(" 5.Perbaikan tugas 3\n");
    printf(" 6.Perbaikan kuis  3\n");
    printf(" 7.Exit\n");
    printf("*********************\n\n");
    printf("Pilihan: \n"); scanf("%d", &menu);
    switch (menu)
    {
    case 1:
        diskon();
        break;
    case 2:
        akarPersamaanKuadrat();
        break;
    case 3:
        segitigaString();
        break;
    case 4:
        segitiga1();
        break;
    case 5:
        matrix();
        break;
    case 6:
        numberSequence();
        break;
    case 7:
        _exit(0);
        break;
    default:
        system("cls");
        printf("ha\n");
        system("pause");
        mainMenu();
        break;
    }
}


int main(){
    mainMenu();
    return 0;
}