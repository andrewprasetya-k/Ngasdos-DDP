#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

void arrow(int nomorMenu, int nomorPanah){
    if (nomorMenu == nomorPanah)
        printf("--> ");
    else
        printf("  ");
}

int main(){
    int nomorPanah;
    int key;
    key = 1;
    nomorPanah = 1;
    system("cls");
    while (key != 13)
    {
        key = getch();
        system("cls");
        arrow(1, nomorPanah); printf("1. Menu 1\n");
        arrow(2, nomorPanah); printf("2. Menu 2\n");
        arrow(3, nomorPanah); printf("3. Menu 3\n");
        if (key == 80)
        {
            nomorPanah++;
            if (nomorPanah > 3)
                nomorPanah = 1;
        }
        else if (key == 72)
        {
            nomorPanah--;
            if(nomorPanah < 1)
                nomorPanah = 3;
        }
    }
    switch (nomorPanah)
    {
    case 1:
        system("cls");
        printf("Menu 1");
        system("pause");
        main();
        break;
    case 2:
        system("cls");
        printf("menu 2");
        system("pause");
        main();
        main();
        break;
    case 3:
        system("cls");
        printf("menu 3");
        system("pause");
        main();
        break;
    default:
        break;
    }
    
    
    return 0;
}