#include <stdio.h>

int main(){
    int tinggi;
    system("cls");
    printf("");
    scanf("%d", &tinggi);
    for (int i = 1; i < tinggi+1; i++)
    {
        for (int j = 0; j < tinggi-i; j++)
            printf(" \t");
        for (int k = 1; k < (i*2); k++){
            printf("%d\t", k*(i-1)+1);
        }
        printf("\n");
    }
    system("pause");
    return 0;
}