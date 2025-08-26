#include <stdio.h>
#include <windows.h>

int main (){
    char nim[40]="S E L A M A T   M E N G E R J A K A N   ";
    char nama[35]="T U H A N   M E M B E R K A T I   ";
    int i, j;
    char tempn, temph;
    while (1){
        system("cls");
        tempn=nim[0];
        for (i=0;i<40;i++){
            nim[i]=nim[i+1];
        }
        nim[39]=tempn;
        for(i=0;i<=39;i++){
            printf("%c",nim[i]);
        }
        printf("\n");
        printf("\n");

        temph=nama[33] ;
        for (i=33;i>0;i--){
            nama[i]=nama[i-1];
        }
        nama[0]=temph;
        for(i=0;i<=34;i++){
            printf("%c",nama[i]);
        }
        
        for ( i = 0; i < 7000; i++)
            for ( j = 0; j < 7000; j++);
        
    }
}
