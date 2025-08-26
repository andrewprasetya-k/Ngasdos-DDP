#include <stdio.h>
#include <windows.h>

int main(){
    int konfirmasi;
    int key;
    int arrow;
    arrow = 0;
    system("cls");
    printf(" == Menu == \n");
    printf(" 1. Menu 1 \n");
    printf(" 2. Menu 2 \n");
    printf(" 3. Menu 3 \n");
    while ((key = getch()) != 13)//kode ASCII ENTER
    {
        if (key == 80)
        {
            arrow++;
            if (arrow > 3)
            {
                arrow = 1;
            }
            
        }
        else if (key == 72)
        {
            arrow--;
            if (arrow < 1)
            {
                arrow = 3;
            }
        }
        
        if (arrow == 1)
        {
            system("cls");
            printf(" == Menu == \n");
            printf("--> 1. Menu 1 \n");
            printf(" 2. Menu 2 \n");
            printf(" 3. Menu 3 \n");
        }
        else if(arrow == 2){
            system("cls");
            printf(" == Menu == \n");
            printf(" 1. Menu 1 \n");
            printf("--> 2. Menu 2 \n");
            printf(" 3. Menu 3 \n");
        }
        else if (arrow == 3)
        {
            system("cls");
            printf(" == Menu == \n");
            printf(" 1. Menu 1 \n");
            printf(" 2. Menu 2 \n");
            printf("--> 3. Menu 3 \n");
        }        
    }
    switch (arrow)
    {
    case 1:
        printf("Menu 1");
        system("pause");
        main();
        break;
    case 2:
        printf("Menu 2");
        system("pause");
        main();
        break;
    case 3:
        printf("Menu 3");
        system("pause");
        main();
        break;
    
    default:
        break;
    }
    
    return 0;
}