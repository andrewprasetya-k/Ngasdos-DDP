#include <stdio.h>  
#include <conio.h>  
void main()  
{  
    int i,j; int kolomNilai, barisNilai; int rerataNilai, lulus;
    printf("Masukkan banyak kolom nilai: "); scanf("%d", &kolomNilai);
    for ( i = 0; i < kolomNilai; i++)
    {
        rerataNilai = 0;
        printf("\nMasukkan baris nilai: ");scanf("%d", &barisNilai);
        int nilai[barisNilai];
        for ( j = 0; j < barisNilai; j++)
        {
            printf("Masukkan nilai ke%d: ", j);
            scanf("%d", &nilai[j]);
            // printf("\nNilai ke%d: %d", j, nilai[j]);
        }
        for (j = 0; j < barisNilai; j++)
        {
            rerataNilai = nilai[j] + rerataNilai;
        }
        lulus = rerataNilai/barisNilai;
        for ( j = 0; j < barisNilai; j++)
        {
            
        }
        
        
    }
    //print
    // for ( i = 0; i < kolomNilai; i++)
    // {
    //     for ( j = 0; j < barisNilai; j++)
    //     {
    //         printf("Masukkan nilai ke%d: %d", j, nilai[j]);
    //     }
    // }

        
}  