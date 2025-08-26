#include <stdio.h>
#include <windows.h>

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void border1(){
    gotoxy(20,0); //koordinat
    printf("==================="); //apa yang ingin dipindah ke koordinat di atas
    
    gotoxy(20,1);printf("|"); gotoxy(38,1);printf("|");
    gotoxy(24,1);printf("OJOL PEDIA");
    gotoxy(20,2);printf("|");gotoxy(38,2);printf("|");
    gotoxy(21,2);printf("-----------------");
    gotoxy(20,3);printf("|");gotoxy(38,3);printf("|");
    gotoxy(20,4);printf("|");gotoxy(38,4);printf("|");
    gotoxy(20,5);printf("|");gotoxy(38,5);printf("|");
    gotoxy(21,5);printf("-----------------");
    gotoxy(20,6);printf("|");gotoxy(38,6);printf("|");
    gotoxy(20,7);printf("|");gotoxy(38,7);printf("|");
    gotoxy(20,8);printf("===================");
}

void logIn(){
    char user[10];
    char pw[10];
    gotoxy(22,3); printf("User    : "); scanf("%s", &user);
    gotoxy(22,4); printf("Password: "); scanf(" %s", &pw);
    system("Color A2"); //kode warna, lengkapnya bisa diliat di https://stackoverflow.com/questions/2841539/there-was-a-function-in-c-to-adjust-background-color-it-was-actually-a-dos-com
    gotoxy(25,6); printf("Welcome,");
    gotoxy(22,7); printf("He Who Remains");
    getch();
    main();
}

int main(){   
    system("cls");
    system("color 07"); //reset kode warna
    border1(); //print border dulu
    logIn(); //baru print isinya
    return 0;
}