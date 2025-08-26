#include <stdio.h>
#include <windows.h>

int main (){
    char nim[11]="672022007 ";
    char nama[8]="ANDREW ";
    int i, j;
    char tempn, temph;
    while (1){
        system("cls");
        tempn=nim[0];
        for (i=0;i<11;i++){
            nim[i]=nim[i+1];
        }
        nim[10]=tempn;
        for(i=0;i<=10;i++){
            printf("%c",nim[i]);
        }
        printf("\n");

        temph=nama[6] ;
        for (i=6;i>0;i--){
            nama[i]=nama[i-1];
        }
        nama[0]=temph;
        for(i=0;i<=6;i++){
            printf("%c",nama[i]);
        }
        
        for ( i = 0; i < 7000; i++)
            for ( j = 0; j < 7000; j++);
        
    }
}
