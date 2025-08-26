#include <stdio.h>

int main(){
    int i, j;
    int baris1 = 2;
    int baris2a; baris2a = 3; 
    int baris2b; baris2b = 2;
    int batas;
    int baris3a = 1, baris3b = 1;
    system("cls");
    printf("Masukkan angka: ");
    scanf("%d", &batas);
    printf("\nBaris bilangan 1\n");
    for (i = 0; i < batas; i++)
    {
        printf("%d, ", baris1);
        baris1 = (baris1*2)-1;
    }
    printf("...\n");
    printf("\nBaris bilangan 2\n");
    i = 2;
    int tambah, c;
    for(tambah = 2; tambah <= batas+1; i++)  
    {
        for(c = 2; c < i; c++)
        {
            if(i%c == 0)
                break;
        }
        if(c == i)
        {
            printf("%d, ", i);
            tambah++;    
        }

    }
    printf("...\n");
    if (batas % 2 == 0){
        batas = batas/2;
        printf("\nBaris bilangan 3\n");
        i = 0;
        for(i = 0; i < batas; i++)
        {
            printf("%d, ", baris2a);
            baris2a+=2;
            printf("%d, ", baris2b);
            baris2b+=4;   
        }
        printf("...\n");
        
        printf("\nBaris bilangan 4\n");
        for (i = 0; i < batas; i++)
        {
            printf("%d, ", baris3a);
            baris3a += baris3b;
            printf("%d, ", baris3b);
            baris3b += baris3a;
        }
        printf("...\n\n");
        system("pause");
    }

    else{
        batas = (batas/2);
        printf("\nBaris bilangan 3\n");
        i = 0;
        for(i = 0; i < batas; i++)
        {
            printf("%d, ", baris2a);
            baris2a+=2;
            printf("%d, ", baris2b);
            baris2b+=4;   
        }
        printf("%d, ", baris2a);
        printf("...\n");
        
        printf("\nBaris bilangan 4\n");
        for (i = 0; i < batas; i++)
        {
            printf("%d, ", baris3a);
            baris3a += baris3b;
            printf("%d, ", baris3b);
            baris3b += baris3a;
        }
        printf("%d, ", baris3a);
        printf("...\n\n");
        system("pause");
    }
    main();
    return 0;
}