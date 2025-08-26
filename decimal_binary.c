#include <stdio.h>

void desimalBiner(int desimal)
{
    int biner[15];
    int i;
    for (i = 0; i < 15; i++)
        biner[i] = 0;
    i = 0;
    while(desimal != 0)
    {
        if (desimal == 1)
        {
            biner[i] = 1;
            break;
        }
        biner[i] = desimal % 2;
        desimal = desimal/2;
        i++;
    }
    for (int j = i; j >= 0; j--)
    {
        printf("%d", biner[j]);
    }
}

void binerDesimal(int biner){
    int i, desimal, sisa, iterasi;
    i = 0;
    while (biner != 0)
    {
        sisa = biner % 10;
        desimal += (sisa * pow(2, i));
        biner /= 10;
        i++;
    }
    printf("%d", desimal);
}

int main(){
    int input, desimal, biner;
    printf("1. Desimal ke biner\n");
    printf("2. Biner ke desimal");
    printf("\nMasukkan angka: ");
    scanf("%d", &input);
    if (input == 1)
    {
        printf("Masukkan angka desimal: ");
        scanf("%d", &desimal);
        printf("Angka %d dalam biner adalah: ", desimal);
        desimalBiner(desimal);
        printf("\n----------------");
        printf("\n");
        system("pause");
        main();
    }
    else if (input == 2)
    {
        printf("Masukkan angka biner: ");
        scanf("%d", &biner);
        printf("Angka %d dalam biner adalah: ", biner);
        binerDesimal(biner);
        printf("\n----------------");
        printf("\n");
        system("pause");
        main();
    }
    else{
        printf("error");
    }
    main();
    return 0;
}