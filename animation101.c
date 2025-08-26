#include <stdio.h>
#include <windows.h>

void gotoxy(int x, int y){ //wajib ada.
    COORD coord; 
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}
int main(){
    int x = 0;
    int y = 0;
    int i,j;
    system("cls");
    for ( i = 0; i < 8; i++)
    {
        gotoxy(i, i);
        printf("*");
        sleep(1);
    }
    for ( i = 8; i < 12; i++)
    {
        gotoxy(i, 16-i);
        printf("*");
        sleep(1);
    }
    
    // while (1)
    // {
    //     system("cls");
    //     gotoxy(x, y);
    //     printf("Ini gerak");
    //     x++;
    //     y++;
    //     if (x > 10)
    //         x=0;
    //     if (y > 10)
    //         y=0;
    //     gotoxy(11,11);
    //     printf("Ini diem");
    //     //di bawah ini untuk delay
    //     for ( j = 0; j < 7500; j++){
    //         for ( i = 0; i < 7500; i++){
    //         }
    //     }
        
    // }
    return 0;
}