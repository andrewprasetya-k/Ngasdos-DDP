#include <stdio.h>

void segitiga(){
    int i,j,k;
    int tinggi = 5;
    for (i = 0; i < tinggi; i++)
    {
        for ( j = 0; j < (tinggi-i); j++)
        {
            printf(" \t");
        }
        for ( j = 0; j <= (i*2); j++)
        {
            if (i % 2 == 0)
            {
                printf("%d\t", (j+1)*2);
            }
            else
                printf("%d\t", ((j+1)*2)-1);
        }
        printf("\n");
    }
    
}

int main(){
    int pilihan;
    while (pilihan != 3)
    {
        printf("==Menu==\n");
        printf("1. FPB\n");
        printf("2. Segi3\n");
        printf("Pilihan: ");scanf("%d", &pilihan);
        if (pilihan == 2)
        {
            segitiga();
        }
        
    }
    printf("Terima kasih");
    
}