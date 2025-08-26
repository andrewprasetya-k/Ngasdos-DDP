#include <stdio.h>
#include <windows.h>
#include <time.h>
#include <unistd.h>
#include <conio.h>
#include <stdlib.h>


void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void main(){
    system("cls");
    system("COLOR 06");
    int i = 0;
    int x = 10;
    char pw,username[100];
    char password[100] ="";
    int salah=3;
    cover1();
    gotoxy(0,7);
    printf("Login");
    gotoxy(0,9);
    printf("Username :");
    scanf("%[^\n]",&username);
    printf("Password :");
    fflush(stdin);

    while((pw=(char)_getch()) != '\r' ){
        if(pw==8){//untuk hapus password //8 = keyboard backspace untuk hapus
            password[i]='\0';
            gotoxy(x-1,10);
            printf(" ");
            i--;
            x--;
            gotoxy(x,10);
        }
        else{
            password[i] = pw;
            printf("*");
            x++;
            i++;
        }
    }
    printf("\n");
    printf("%s :: %s\n",username,password);
    if(((strcmp(username,"")==0) && (strcmp(password,"672021145")==0))||((strcmp(username,"Aryo Priyadi")==0) && (strcmp(password,"672021121")==0))){
        printf("You have successfully logged in"); sleep(1);
        welcome();
        welcome1();
        menu();
    }
    else{
        printf("you failed to enter, your username and password are wrong!");
        sleep(1);
        invalid();
        main();
    }
}

void menu(char customer[100], int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4, int d1, int d2, int d3, int d4){
    system("cls");
    system("COLOR F9");
    cover2();
    int position = 1;
    int keyPressed = 0;
    int maxoption = 3;
    gotoxy(9,13);
    printf("MENU UTAMA");
    while(keyPressed != 13){
        gotoxy(3,16);
        arrowhere(1,position); printf(" 1. Purchase Input");
        gotoxy(3,17);
        arrowhere(2,position); printf(" 2. victor list");
        gotoxy(3,18);
        arrowhere(3,position); printf(" 3. Testimonial");
        gotoxy(3,19);
        arrowhere(4,position); printf(" 4. EXIT");
        keyPressed = getch();
        if(keyPressed == 80 && position !=4){
            position++;
        }else if(keyPressed == 72 && position !=1){
            position--;
        }else{
            position = position;
        }
    }
    printf(" Select Option ,%d \n",position);
    int x = position;
    int a;
    int b;

    switch (x){
        case 1:
            menu1();
            menu(customer, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
            break;
        case 2:
            menu2(customer, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
            menu(customer, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
            break;
        case 3:
            menukesanpesan();
            break;
        case 4:
            menu4();
}
}

void menu1(int menuSelect, int confirmMenu, int mc1, int mc2, int mc3, int mc4){
    menuSelect = 0; confirmMenu = 0;
    int ap1 = 0; int key = 0; int ap2 = 0; int ap3 = 0; int bakwan = 0;
    system("cls");
    cover2();
    cover5();
    gotoxy(69,16);printf("APPETIZER");
    gotoxy(52,18);printf("Press enter to add item and backspace to remove");
    gotoxy(52,19);printf("     1. Caesar Salad");
    gotoxy(52,20);printf("     2. Egg Benedict");
    gotoxy(52,21);printf("     3. Pan-Seared Foie Gras");
    gotoxy(52,22);printf("     4. Bakwan");
    gotoxy(52,23);printf("     PROCEED TO MAIN COURSE");
    while ((key = getch()) != 27){
        if (key == 80){
            menuSelect += 1;
            if (menuSelect >= 6){
                menuSelect = 1;
            }

        }
        else if (key == 72){
            menuSelect -= 1;
            if (menuSelect <= 0){
                menuSelect = 5;
            }
        }
        if (menuSelect == 1){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("APPETIZER");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf(" --> 1. Caesar Salad");
            gotoxy(52,20);printf("     2. Egg Benedict");
            gotoxy(52,21);printf("     3. Pan-Seared Foie Gras");
            gotoxy(52,22);printf("     4. Bakwan");
            gotoxy(52,23);printf("     PROCEED TO MAIN COURSE");
            confirmMenu = 1;
        }
        else if (menuSelect == 2){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("APPETIZER");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Caesar Salad");
            gotoxy(52,20);printf(" --> 2. Egg Benedict");
            gotoxy(52,21);printf("     3. Pan-Seared Foie Gras");
            gotoxy(52,22);printf("     4. Bakwan");
            gotoxy(52,23);printf("     PROCEED TO MAIN COURSE");
            confirmMenu = 2;

        }
        else if (menuSelect == 3){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("APPETIZER");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Caesar Salad");
            gotoxy(52,20);printf("     2. Egg Benedict");
            gotoxy(52,21);printf(" --> 3. Pan-Seared Foie Gras");
            gotoxy(52,22);printf("     4. Bakwan");
            gotoxy(52,23);printf("     PROCEED TO MAIN COURSE");
            confirmMenu = 3;
        }
        else if (menuSelect == 4){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("APPETIZER");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Caesar Salad");
            gotoxy(52,20);printf("     2. Egg Benedict");
            gotoxy(52,21);printf("     3. Pan-Seared Foie Gras");
            gotoxy(52,22);printf(" --> 4. Bakwan");
            gotoxy(52,23);printf("     PROCEED TO MAIN COURSE");
            confirmMenu = 4;
        }
        else if (menuSelect == 5){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("APPETIZER\n");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove\n");
            gotoxy(52,19);printf("     1. Caesar Salad");
            gotoxy(52,20);printf("     2. Egg Benedict");
            gotoxy(52,21);printf("     3. Pan-Seared Foie Gras");
            gotoxy(52,22);printf("     4. Bakwan");
            gotoxy(52,23);printf(" --> PROCEED TO MAIN COURSE");
            confirmMenu = 5;
        }
        if (key == 13 || key == 'd'){
            switch (confirmMenu){
            case 1:
            ap1 += 1;
            break;
            case 2:
            ap2 += 1;
            break;
            case 3:
            ap3 += 1;
            break;
            case 4:
            bakwan += 1;
            break;
            case 5:
            menuMainC(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4);
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (key == 8 || key == 46){
            switch (confirmMenu)
            {
            case 1:
            ap1 -= 1;
            break;
            case 2:
            ap2 -= 1;
            break;
            case 3:
            ap3 -= 1;
            break;
            case 4:
            bakwan -= 1;
            break;
            case 5:
            printf("5");
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (ap1 != 0 || ap2 != 0 || ap3 != 0 || bakwan != 0){
        gotoxy(9,13);printf("Ordered Appetizer");
        gotoxy(3,15);printf("Caesar Salad        : %i", ap1);
        gotoxy(3,16);printf("Egg Benedict        : %i", ap2);
        gotoxy(3,17);printf("Pan-Seared Foie Gras: %i", ap3);
        gotoxy(3,18);printf("Bakwan              : %i", bakwan);
        }



    }

}

void menuMainC(int menuSelect, int confirmMenu, int ap1, int ap2, int ap3, int bakwan, int d1, int d2, int d3, int d4)
{
    menuSelect = 0;
    confirmMenu = 0;
    int mc1 = 0; int key = 0; int mc2 = 0; int mc3 = 0; int mc4 = 0;
    system("cls");
    cover2();
    cover5();
    gotoxy(69,16);printf("MAIN COURSE\n");
    gotoxy(52,18);printf("Press enter to add item and backspace to remove\n");
    gotoxy(52,19);printf("     1. Lobster Thermidor\n");
    gotoxy(52,20);printf("     2. Beef Wellington\n");
    gotoxy(52,21);printf("     3. Jangan Gori\n");
    gotoxy(52,22);printf("     4. Chicken Cordon Bleu\n");
    gotoxy(52,23);printf("     PROCEED TO DESSERT\n");
    while ((key = getch()) != 27){
        if (key == 80){
            menuSelect += 1;
            if (menuSelect >= 6){
                menuSelect = 1;
            }

        }
        else if (key == 72){
            menuSelect -= 1;
            if (menuSelect <= 0){
                menuSelect = 5;
            }
        }
        if (menuSelect == 1){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("MAIN COURSE");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf(" --> 1. Lobster Thermidor");
            gotoxy(52,20);printf("     2. Beef Wellington");
            gotoxy(52,21);printf("     3. Jangan Gori");
            gotoxy(52,22);printf("     4. Chicken Cordon Bleu");
            gotoxy(52,23);printf("     PROCEED TO DESSERT");
            confirmMenu = 1;
        }
        else if (menuSelect == 2){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("MAIN COURSE");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Lobster Thermidor");
            gotoxy(52,20);printf(" --> 2. Beef Wellington");
            gotoxy(52,21);printf("     3. Jangan Gori");
            gotoxy(52,22);printf("     4. Chicken Cordon Bleu");
            gotoxy(52,23);printf("     PROCEED TO DESSERT");
            confirmMenu = 2;

        }
        else if (menuSelect == 3){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("MAIN COURSE");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Lobster Thermidor");
            gotoxy(52,20);printf("     2. Beef Wellington");
            gotoxy(52,21);printf(" --> 3. Jangan Gori");
            gotoxy(52,22);printf("     4. Chicken Cordon Bleu");
            gotoxy(52,23);printf("     PROCEED TO DESSERT");
            confirmMenu = 3;
        }
        else if (menuSelect == 4){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("MAIN COURSE");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Lobster Thermidor");
            gotoxy(52,20);printf("     2. Beef Wellington");
            gotoxy(52,21);printf("     3. Jangan Gori");
            gotoxy(52,22);printf(" --> 4. Chicken Cordon Bleu");
            gotoxy(52,23);printf("     PROCEED TO DESSERT");
            confirmMenu = 4;
        }
        else if (menuSelect == 5){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("MAIN COURSE");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Lobster Thermidor");
            gotoxy(52,20);printf("     2. Beef Wellington");
            gotoxy(52,21);printf("     3. Jangan Gori");
            gotoxy(52,22);printf("     4. Chicken Cordon Bleu");
            gotoxy(52,23);printf(" --> PROCEED TO DESSERT");
            confirmMenu = 5;
        }
        if (key == 13 || key == 'd'){
            switch (confirmMenu){
            case 1:
            mc1 += 1;
            break;
            case 2:
            mc2 += 1;
            break;
            case 3:
            mc3 += 1;
            break;
            case 4:
            mc4 += 1;
            break;
            case 5:
            menuDessert(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4);
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (key == 8 || key == 46){
            switch (confirmMenu){
            case 1:
            mc1 -= 1;
            break;
            case 2:
            mc2 -= 1;
            break;
            case 3:
            mc3 -= 1;
            break;
            case 4:
            mc4 -= 1;
            break;
            case 5:
            menuDessert(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4);
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (mc1 != 0 || mc2 != 0 || mc3 != 0 || mc4 != 0){
        gotoxy(4,13);printf("Ordered Main Course(s)");
        gotoxy(3,16);printf("Lobster Thermidor   : %i", mc1);
        gotoxy(3,17);printf("Beef Wellington     : %i", mc2);
        gotoxy(3,18);printf("Jangan Gori         : %i", mc3);
        gotoxy(3,19);printf("Chicken Cordon Bleu : %i", mc4);
        }
    }
}

void menuDessert(int menuSelect, int confirmMenu, int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4)
{
    menuSelect = 0;
    confirmMenu = 0;
    int d1 = 0; int key = 0; int d2 = 0; int d3 = 0; int d4 = 0;
    system("cls");
    cover2();
    cover5();
    gotoxy(69,16);printf("DESSERT");
    gotoxy(52,18);printf("Press enter to add item and backspace to remove");
    gotoxy(52,19);printf("     1. Creme Brulee");
    gotoxy(52,20);printf("     2. Pisang Coklat");
    gotoxy(52,21);printf("     3. Chocolate Souffle");
    gotoxy(52,22);printf("     4. Brownie Sundae");
    gotoxy(52,23);printf("     Return to Main Course");
    gotoxy(52,24);printf("     PROCEED TO RESTAURANT BILL");
    while ((key = getch()) != 27){
        if (key == 80){
            menuSelect += 1;
            if (menuSelect >= 7)
            {
                menuSelect = 1;
            }

        }
        else if (key == 72){
            menuSelect -= 1;
            if (menuSelect <= 0)
            {
                menuSelect = 6;
            }
        }
        if (menuSelect == 1){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("DESSERT");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf(" --> 1. Creme Brulee");
            gotoxy(52,20);printf("     2. Pisang Coklat");
            gotoxy(52,21);printf("     3. Chocolate Souffle");
            gotoxy(52,22);printf("     4. Brownie Sundae");
            gotoxy(52,23);printf("     Return to Main Course");
            gotoxy(52,24);printf("     PROCEED TO RESTAURANT BILL");
            confirmMenu = 1;
        }
        else if (menuSelect == 2){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("DESSERT");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Creme Brulee");
            gotoxy(52,20);printf(" --> 2. Pisang Coklat");
            gotoxy(52,21);printf("     3. Chocolate Souffle");
            gotoxy(52,22);printf("     4. Brownie Sundae");
            gotoxy(52,23);printf("     Return to Main Course");
            gotoxy(52,24);printf("     PROCEED TO RESTAURANT BILL");
            confirmMenu = 2;

        }
        else if (menuSelect == 3){
            cover2();
            cover5();
            gotoxy(69,16);printf("DESSERT");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove\n");
            gotoxy(52,19);printf("     1. Creme Brulee");
            gotoxy(52,20);printf("     2. Pisang Coklat");
            gotoxy(52,21);printf(" --> 3. Chocolate Souffle");
            gotoxy(52,22);printf("     4. Brownie Sundae");
            gotoxy(52,23);printf("     Return to Main Course");
            gotoxy(52,24);printf("     PROCEED TO RESTAURANT BILL");
            confirmMenu = 3;
        }
        else if (menuSelect == 4){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("DESSERT");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Creme Brulee");
            gotoxy(52,20);printf("     2. Pisang Coklat");
            gotoxy(52,21);printf("     3. Chocolate Souffle");
            gotoxy(52,22);printf(" --> 4. Brownie Sundae");
            gotoxy(52,23);printf("     Return to Main Course");
            gotoxy(52,24);printf("     PROCEED TO RESTAURANT BILL");
            confirmMenu = 4;
        }
        else if (menuSelect == 5){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("DESSERT");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Creme Brulee");
            gotoxy(52,20);printf("     2. Pisang Coklat");
            gotoxy(52,21);printf("     3. Chocolate Souffle");
            gotoxy(52,22);printf("     4. Brownie Sundae");
            gotoxy(52,23);printf(" --> Return to Main Course");
            gotoxy(52,24);printf("     PROCEED TO RESTAURANT BILL");
            confirmMenu = 5;
        }
        else if (menuSelect == 6){
            system("cls");
            cover2();
            cover5();
            gotoxy(69,16);printf("DESSERT");
            gotoxy(52,18);printf("Press enter to add item and backspace to remove");
            gotoxy(52,19);printf("     1. Creme Brulee");
            gotoxy(52,20);printf("     2. Pisang Coklat");
            gotoxy(52,21);printf("     3. Chocolate Souffle");
            gotoxy(52,22);printf("     4. Brownie Sundae");
            gotoxy(52,23);printf("     Return to Main Course");
            gotoxy(52,24);printf(" --> PROCEED TO RESTAURANT BILL");
            confirmMenu = 6;
        }

        if (key == 13 || key == 'd'){
            switch (confirmMenu){
            case 1:
            d1 += 1;
            break;
            case 2:
            d2 += 1;
            break;
            case 3:
            d3 += 1;
            break;
            case 4:
            d4 += 1;
            break;
            case 5:
            menuMainC(menuSelect, confirmMenu, ap1, ap2, ap3, bakwan, d1, d2, d3, d4);
            break;
            case 6:
            system("cls");
            menuTagihan(ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (key == 8 || key == 46){
            switch (confirmMenu){
            case 1:
            d1 -= 1;
            break;
            case 2:
            d2 -= 1;
            break;
            case 3:
            d3 -= 1;
            break;
            case 4:
            d4 -= 1;
            break;
            case 5:
            printf("");
            break;
            case 6:
            printf("");
            break;
            default:
            confirmMenu = 0;
            break;
            }
        }
        if (d1 != 0 || d2 != 0 || d3 != 0 || d4 != 0){
            gotoxy(4,13);printf("Ordered Dessert(s)");
            gotoxy(3,16);printf("Creme Brulee      : %i", d1);
            gotoxy(3,17);printf("Pisang Coklat     : %i", d2);
            gotoxy(3,18);printf("Chocolate Souffle : %i", d3);
            gotoxy(3,19);printf("Brownie Sundae    : %i", d4);
        }
    }
    system("cls");
}

void menuTagihan(int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4, int d1, int d2, int d3, int d4)
{
    int hargaAp1 = ap1 * 65000; int hargaAp2 = ap2 * 85000; int hargaAp3 =  ap3 * 120000; int hargaBakwan =  bakwan * 23500;
    int hargaMc1 =  mc1 * 358000; int hargaMc2 =  mc2 * 585000; int hargaMc3 = mc3 * 85000; int hargaMc4 = mc4 * 265000;
    int hargaD1 = d1 * 46000; int hargaD2 =  d2 * 35000; int hargaD3 = d3 * 66600; int hargaD4 = d4 * 59900;
    int hargatotal = hargaAp1+hargaAp2+hargaAp3+hargaBakwan+hargaMc1+hargaMc2+hargaMc3+hargaMc4+hargaD1+hargaD2+hargaD3+hargaD4;
    int bayar;
    char customer;
    int kembali = bayar-hargatotal;
    system("cls");
    cover4();
    gotoxy(45,23);
    FILE * fptr; FILE * pembeli;
    fptr = fopen("customer.txt", "w");
    pembeli = fopen("pembeli.txt", "a");
    printf("Nama pembeli: ");
    while((customer = getchar()) != '\n' )
    {
        customer = toupper(customer);
        putc(customer, fptr);
        putc(customer, pembeli);
    }
    fprintf(pembeli, "\n");
    fclose(fptr);
    fclose(pembeli);
    system("cls");
    cover4();
    fopen("customer.txt", "r");
    gotoxy(45,23);printf("--------------------------------------------------------");
    gotoxy(45,24);printf("Pesanan atas nama: ");
    while((customer = getc(fptr)) != EOF)
    {
        printf("%c", customer);
    }
    gotoxy(45,25);printf("Jumlah yang harus dibayarkan: \n");
    gotoxy(45,26);printf("--------------------------------------------------------");
    if (ap1 >= 1){
        gotoxy(45,27);
        printf("Caesar Salad                        "); printf("    %i      ", ap1); printf("%i", hargaAp1);
    }
    if (ap2 >= 1){
        gotoxy(45,28);
        printf("Egg Benedict                        "); printf("    %i      ", ap2); printf("%i", hargaAp2);
    }
    if (ap3 >= 1){
        gotoxy(45,29);
        printf("Pan-Seared Foie Gras                "); printf("    %i      ", ap3); printf("%i", hargaAp3);
    }
    if (bakwan >= 1){
        gotoxy(45,30);
        printf("Bakwan                              "); printf("    %i      ", bakwan); printf("%i", hargaBakwan);
    }
    //main course
    if (mc1 >= 1){
        gotoxy(45,31);
        printf("Lobster Thermidor                   "); printf("    %i      ", mc1); printf("%i", hargaMc1);
    }
    if (mc2 >= 1){
        gotoxy(45,32);
        printf("Beef Wellington                     "); printf("    %i      ", mc2); printf("%i", hargaMc2);
    }
    if (mc3 >= 1){
        gotoxy(45,33);
        printf("Jangan Gori                         "); printf("    %i      ", mc3); printf("%i", hargaMc3);
    }
    if (mc4 >= 1){
        gotoxy(45,34);
        printf("Chicken Cordon Bleu                 "); printf("    %i      ", mc4); printf("%i", hargaMc4);
    }
    //dessert
    if (d1 >= 1){
        gotoxy(45,35);
        printf("Creme Brulee                        "); printf("    %i      ", d1); printf("%i", hargaD1);
    }
    if (d2 >= 1){
        gotoxy(45,36);
        printf("Pisang Coklat                       "); printf("    %i      ", d2); printf("%i", hargaD2);
    }
    if (d3 >= 1){
        gotoxy(45,37);
        printf("Chocolate Souffle                   "); printf("    %i      ", d3); printf("%i", hargaD3);
    }
    if (d4 >= 1){
        gotoxy(45,38);
        printf("Brownie Sundae                      "); printf("    %i      ", d4); printf("%i", hargaD4);
    }
    gotoxy(45,39);printf("--------------------------------------------------------");
    gotoxy(70,40);printf("Total Harga    :      %i", hargatotal);
    gotoxy(70,41);printf("Pembayaran     :      ");scanf("%i",&bayar);
    gotoxy(45,43);printf("                                        ----------------");
    if (bayar > hargatotal){
        gotoxy(69,44);printf("Kembalian      :       %i", bayar - hargatotal);
    }
    else if (bayar == hargatotal){
        gotoxy(69,44);printf("Kembalian      :       -");
    }
    else{
        gotoxy(69,44);printf("Kembalian      : Kurang ");
        getch(); menuTagihan (ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
    }
    gotoxy(62,46);printf("T H A N K    Y O U");
    gotoxy(55,47);printf("F O R    Y O U R      V I S I T ^v^");
    getch();

    menu(customer, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);

}

void menu2(char customer, int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4, int d1, int d2, int d3, int d4){
    system("cls");
    FILE * pembeli;
    pembeli = fopen("pembeli.txt", "r");
    while((customer = getc(pembeli)) != EOF)
    {
        printf("%c", customer);
    }
    fclose(pembeli);
    getch();
    menu(customer, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
}

void menukesanpesan(char customer[100], int ap1, int ap2, int ap3, int bakwan, int mc1, int mc2, int mc3, int mc4, int d1, int d2, int d3, int d4){
    system("cls");
    temp:
    system("cls");
    cover2();
    int position = 1;
    int keyPressed = 0;
    int maxoption = 3;
    int i;
    gotoxy(9,13);
    printf("Kesan & Pesan");
    while(keyPressed != 13){
        gotoxy(3,16);
        arrowhere(1,position); printf(" 1. Kak Aryo");
        gotoxy(3,17);
        arrowhere(2,position); printf(" 2. Kak Natania");
        gotoxy(3,18);
        arrowhere(3,position); printf(" Back");
        keyPressed = getch();
        if(keyPressed == 80 && position !=3){
            position++;
        }else if(keyPressed == 72 && position !=1){
            position--;
        }else{
            position = position;
        }
    }
    printf(" Select Option ,%d \n",position);
    int x = position;
    int a;
    int b;
    switch (x){
        case 1:
            system("cls");
            cover3();
            gotoxy(35,12);printf(" __   ___  __  _____");
            gotoxy(35,13);printf("|  \\ |  _ \\\\ \\/ / _ \\");
            gotoxy(35,14);printf("| ) \\| |_) )\\  / | | |");
            gotoxy(35,15);printf("|  _ \\  _ < | || |_| |");
            gotoxy(35,16);printf("|_| \\_\\| \\_\\|_| \\___/");
            gotoxy(35,19);printf("   Lakukanlah apa yg menurut hatimu benar, karna bagaimanapun kmu akan dikritik.");
            gotoxy(35,20);printf("Krayon yang patah masih bisa mewarnai, Sama halnya dengan patah hati, Masih bisa");
            gotoxy(35,21);printf("mencintai. Mungkin Oktobermu adalah oktroble, namun aku doakan semoga Novembermu");
            gotoxy(35,22);printf("bukan Nopartner hihi.. Semangatt bangg.. Putus cinta itu biasa, Putus rem, nyawa");
            gotoxy(35,23);printf("taruhannya. Ada kata dari papi gondrong, janganlah kamu kuatir akan hari esok,k-");
            gotoxy(35,24);printf("arena hari esok mempunyai kesusahannya sendiri.");
            gotoxy(35,25);printf("   Terima kasih untuk bang Aryo selama 1 semester sudah mrngajari kami dengan pe");
            gotoxy(35,26);printf("nuh kesabaran menghadapi sifat kami yg berbeda-beda antara 1 dengan yg lain.Maka");
            gotoxy(35,27);printf("sih untuk Exe pingpong nya bang, meskipun itu hanya Exe, Script nya ngga sekalia");
            gotoxy(35,28);printf("n kah bang? wkwk.. But intinya Thank you so much for 1 smst ini..Luvv 3000......");
            getch();
            goto temp;
            break;
        case 2:
            system("cls");
            cover3();
            gotoxy(35,12);printf(" __   ______________   __   ______");
            gotoxy(35,13);printf("|  \\ | |  \\__  __|  \\ |  \\ | | |  \\");
            gotoxy(35,14);printf("| |\\\\| | } \\ | | | ) \\| |\\\\| | | ) \\");
            gotoxy(35,15);printf("| | \\  |  _ \\| | |  _ \\ | \\  | |  _ \\");
            gotoxy(35,16);printf("|_|  |_|_| \\_\\_| |_| \\_\\|  \\_|_|_| \\_\\");
            gotoxy(35,19);printf("    Kehidupan di dunia ini, mengenai asal dari sudut pandang seseorang menilai.");
            gotoxy(35,20);printf("Jika seseorang memandang hidup berasal dari sudut pandang sederhana, maka kehi-");
            gotoxy(35,21);printf("dupanpun  akan dirasa sangat simple. Namun jika hidup  dinilai bersamaan dengan");
            gotoxy(35,22);printf("sudut pandang rumit, maka  akan rumit pula kehidupan yang dapat dijalani.. maka");
            gotoxy(35,23);printf("berasal dari itu,jadikanlah hidup sesederhana mungkin, dan jangan pernah sesek-");
            gotoxy(35,24);printf("li membuatnya rumit.");
            gotoxy(35,25);printf("    Terima kasih banyak untk kak Natania, sudah dengan sabar menjelaskan materi");
            gotoxy(35,26);printf("untuk kami. Mungkin kak Natania sempat marah di kelas kami karena nilai yang di");
            gotoxy(35,27);printf("hasilkan tidak memenuhi apa yang kak Natania harapkan. Tapi intinya yaitu Thank");
            gotoxy(35,28);printf("you kak, mungkin karna ketegasan kakak, bisa mjdi pacuan kberhasilan kita.Luvvv");
            getch();
            goto temp;
            break;
        case 3:
            menu(customer, ap1, ap2, ap3, bakwan, mc1, mc2, mc3, mc4, d1, d2, d3, d4);
            break;
    }
}

void menu4(){
    int i;
    system("cls");
    system("COLOR 3");
     for(i=15;i>=14;i--){//G
        gotoxy(16,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=16;i>=12;i--){//G
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=14;i<19;i++){//G
        gotoxy(12,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=12;i<=16;i++){//G
        gotoxy(i,19);
        printf("%c",178);//G
        Sleep(50);
    }
    for(i=19;i>=17;i--){//G
        gotoxy(16,i);
        printf("%c",178);
        Sleep(50);
    }

    for(i=15;i<=17;i++){//G
        gotoxy(i,17);
        printf("%c",178);
        Sleep(50);
    }
    for(i=20;i<=25;i++){//O
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=14;i<=19;i++){//O
        gotoxy(25,i);
        printf("%c",178);
        Sleep(50);
    }
     for(i=25;i>=20;i--){//O
        gotoxy(i,19);
        printf("%c",178);
        Sleep(50);
    }
    for(i=19;i>=14;i--){//O
        gotoxy(20,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=28;i<=33;i++){//O2
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=14;i<=19;i++){//O2
        gotoxy(33,i);
        printf("%c",178);
        Sleep(50);
    }
     for(i=33;i>=28;i--){//O2
        gotoxy(i,19);
        printf("%c",178);
        Sleep(50);
    }
    for(i=19;i>=14;i--){//O2
        gotoxy(28,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=14;i<=19;i++){//D
        gotoxy(35,i);
        printf("%c",178);
        Sleep(50);
    }
     for(i=35;i<=38;i++){//D
        gotoxy(i,19);
        printf("%c",178);
        Sleep(50);
    }
    for(i=18;i<=18;i++){
        gotoxy(39,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=17;i>=16;i--){//D
        gotoxy(40,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=15;i<=15;i++){
        gotoxy(39,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=38;i>=35;i--){//D
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=14;i<=19;i++){//B
        gotoxy(46,i);
        printf("%c",178);
        Sleep(50);
    }
     for(i=46;i<=49;i++){//B
        gotoxy(i,19);
        printf("%c",178);
        Sleep(50);
    }

    for(i=18;i>=17;i--){//B
        gotoxy(50,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=49;i>=46;i--){//B
        gotoxy(i,16);
        printf("%c",178);
        Sleep(50);
    }
    for(i=15;i>=15;i--){//B
        gotoxy(50,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=49;i>=46;i--){//B
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
     for(i=53;i>=53;i--){//y
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=54;i>=54;i--){//y
        gotoxy(i,15);
        printf("%c",178);
        Sleep(50);
    }
        for(i=55;i>=55;i--){//y
        gotoxy(i,16);
        printf("%c",178);
        Sleep(50);
    }
        for(i=17;i<=19;i++){//y
        gotoxy(56,i);
        printf("%c",178);
        Sleep(50);
    }
     for(i=57;i>=57;i--){//y
        gotoxy(i,16);
        printf("%c",178);
        Sleep(50);
    }
     for(i=58;i>=58;i--){//y
        gotoxy(i,15);
        printf("%c",178);
        Sleep(50);
    }
    for(i=59;i>=59;i--){//y
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=14;i<=19;i++){//E
        gotoxy(62,i);
        printf("%c",178);
        Sleep(50);
    }
    for(i=62;i<=66;i++){//E
        gotoxy(i,14);
        printf("%c",178);
        Sleep(50);
    }
    for(i=62;i<=65;i++){//E
        gotoxy(i,17);
        printf("%c",178);
        Sleep(50);
    }
    for(i=62;i<=66;i++){//E
        gotoxy(i,19);
        printf("%c",178);
        Sleep(50);
    }
    gotoxy(68,17);
    printf("Group Name:");
    gotoxy(68,19);
    printf("Andrew Prasetya Kusuma-672022007");
    gotoxy(68,18);
    printf("Pradena Tiara Maharani-672022028");
     for(i=0;i<=112;i++){//E
        gotoxy(i,21);
        printf("%c",219);
        Sleep(10);
    }
    exit(0);
}

void arrowhere (int realposition,int arrowposition){
    if(realposition == arrowposition){
        printf("-->");
    }else{
        printf("   ");
    }
}

void cover1(){
    gotoxy(0,1);
    printf(".  V   _ _ V.      _ _ V.      _ _ V.              __      __  __        __              _ _ V   .    _ _ V   .       V\n");
    printf("\/ \\  //\\ \/ \\  //\ \\/ \\  //\\ \/ \\  //\\          \\ . /|__ |   /   / .\\ |\\/| |__  |           \\/ \\  //\\ \\/ \\  //\\//\ \\/ \\/ // \n");
    printf(" __\\/_  \\/ __\\/_  \\/ __\\/_  \\/ __\\/_          V V |__ |__ \\__ \\__/ |  | |__  o           _\\/   /__\\/ _\\/   /__\\/\_\\/  \\\n\n\n");
    int i,l;
    for (i=0;i<=118;i++){
        gotoxy(i,5);
        printf("%c",219);
    }//baris horizontal
       for (i=0;i<=118;i++){
        gotoxy(i,0);
        printf("%c",219);
    }//baris horizontal atas
}

void cover2(){
    HANDLE hConsole;
    hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    int i,l;l=119;
    system("COLOR 09");
    gotoxy(5,2);printf("    / / /");
    gotoxy(5,3);printf(" __________  _");
    gotoxy(5,4);printf("|xxxxxxxxxx|/^\\");
    gotoxy(5,5);printf("|          | //");
    gotoxy(5,6);printf("|__________|\_/");
    gotoxy(5,7);printf(" \\________/ ");
    system("COLOR 0B");
    gotoxy(36,2);printf(" _     _    _  __  __  _  _________  ______");
    gotoxy(36,3);printf("| |   | |  | |/  \\/  \\| |/ ___/  _ \\/  ___/");
    gotoxy(36,4);printf("| |   | |  | | |\\  /| | | |__ | |_) ) |__");
    gotoxy(36,5);printf("| |___| |__| | | \\/ | | | |___|  _ <  |___");
    gotoxy(36,6);printf("|_____/\\____/|_|    |_|_|_____/_| \\_\\____/");
    gotoxy(36,8);printf("==Provides a variety of food and beverages==");
    gotoxy(95,2);printf("      (     )    )");
    gotoxy(95,3);printf("       )   (   (");
    gotoxy(95,4);printf("      (         '");
    gotoxy(95,5);printf(" .-----------------.");
    gotoxy(95,6);printf(" (//\\//\\//\\//\\//\\//)");
    gotoxy(95,7);printf("~\\^^^^^^^^^^^^^^^^^/~");
    gotoxy(95,8);printf("  '==============='");
    for (i=0;i<=118;i++){
        gotoxy(i,0);
        printf("");
    }//baris atas
    for (i=0;i<=118;i++){
        gotoxy(i,10);
        printf("%c",219);
    }//baris tengah
    for (i=0;i<=118;i++){
        gotoxy(i,0);
        printf("%c",219);
    }
    for (i=0;i<=29;i++){
        gotoxy(0,i);
        printf("%c",219);
    }//baris kiri
    for (i=10;i<=29;i++){
        gotoxy(29,i);
        printf("%c",219);
    }//baris kiri
    for (i=0;i<=29;i++){
        gotoxy(l,i);
        printf("%c",219);
    }//baris kanan
    for (i=0;i<=30;i++){
        gotoxy(l,i);
        printf("");
    }
    for (i=0;i<=119;i++){
        gotoxy(i,30);
        printf("%c",219);
    }//baris bawah
    for (i=12;i<=22;i++){
        gotoxy(1,i);
        printf("%c",186);
    }//garis || ke bawah
    for (i=11;i<=22;i++){
        gotoxy(28,i);
        printf("%c",186);
    }//garis || ke bawah
    for (i=1;i<=28;i++){
        gotoxy(i,11);
        printf("%c",186);
    }//baris || || || || || ke kanan
    for (i=1;i<=28;i++){
        gotoxy(i,22);
        printf("%c",186);
    }
    for (i=0;i<=29;i++){
        gotoxy(i,23);
        printf("%c",219);
        gotoxy(5,25);
        printf("CREATED BY :");
        gotoxy(5,26);
        printf("Raraheree_672022028");
        gotoxy(5,27);
        printf("Andrewwww_672022007");
        gotoxy(5,28);
        printf("Asdos Natania&Aryo");
    }
}

void cover3(){
    int i,l;
     for (i=0;i<=118;i++){
        gotoxy(i,0);
        printf("");
    }//baris atas
    for (i=0;i<=118;i++){
        gotoxy(i,10);
        printf("%c",219);
    }//baris tengah
    for (i=0;i<=29;i++){
        gotoxy(0,i);
        printf("%c",219);
    }//baris kiri
    for (i=10;i<=29;i++){
        gotoxy(29,i);
        printf("%c",219);
    }//baris kiri
    for (i=0;i<=29;i++){
        gotoxy(l,i);
        printf("");
    }//baris kanan
     for (i=0;i<=10;i++){
        gotoxy(118,i);
        printf("%c",219);
    }//baris kanan
    for (i=12;i<=22;i++){
        gotoxy(1,i);
        printf("%c",186);
    }//garis || ke bawah
    for (i=11;i<=22;i++){
        gotoxy(28,i);
        printf("%c",186);
    }//garis || ke bawah
    for (i=1;i<=28;i++){
        gotoxy(i,11);
        printf("%c",186);
    }//baris || || || || || ke kanan
    for (i=1;i<=28;i++){
        gotoxy(i,22);
        printf("%c",186);
    }
    for (i=0;i<=29;i++){
        gotoxy(i,23);
        printf("%c",219);
        gotoxy(5,25);
        printf("CREATED BY :");
        gotoxy(5,26);
        printf("Raraheree_672022028");
        gotoxy(5,27);
        printf("Andrewwww_672022007");
        gotoxy(5,28);
        printf("Asdos Natania&Aryo");
    }
    for (i=2;i<=8;i++){
        gotoxy(7,i);
        printf("%c",219);}//bawah
    for (i=4;i<=12;i++){
        gotoxy(i,2);
        printf("%c",219);}//kanan
    for (i=2;i<=8;i++){
        gotoxy(8,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(9,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//h
        gotoxy(16,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(17,i);
        printf("%c",219);}
    for (i=18;i<=20;i++){
        gotoxy(i,4);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(21,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(22,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//a
        gotoxy(26,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//a
        gotoxy(27,i);
        printf("%c",219);}
    for (i=26;i<=31;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=2;i<=8;i++){//a
        gotoxy(31,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//a
        gotoxy(32,i);
        printf("%c",219);}
    for (i=26;i<=31;i++){//a
        gotoxy(i,4);
        printf("%c",219);}
    for (i=2;i<=8;i++){//n
        gotoxy(35,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//n
        gotoxy(36,i);
        printf("%c",219);}
    for (i=36;i<=40;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=2;i<=8;i++){//n
        gotoxy(40,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//n
        gotoxy(41,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//k
        gotoxy(45,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){//k
        gotoxy(46,i);
        printf("%c",219);}
    for (i=47;i<=48;i++){
        gotoxy(i,5);
        printf("%c",219);}
    for (i=47;i<=49;i++){
        gotoxy(i,4);
        printf("%c",219);}
    for (i=47;i<=49;i++){
        gotoxy(i,6);
        printf("%c",219);}
    for (i=49;i<=51;i++){
        gotoxy(i,3);
        printf("%c",219);}
    for (i=49;i<=51;i++){
        gotoxy(i,7);
        printf("%c",219);}
    for (i=51;i<=52;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=51;i<=52;i++){
        gotoxy(i,8);
        printf("%c",219);}
     for (i=49;i<=50;i++){
        gotoxy(i,3);
        printf("%c",219);}
    for (i=60;i<=62;i++){//y
        gotoxy(i,2);
        printf("%c",219);}
     for (i=61;i<=62;i++){
        gotoxy(i,3);
        printf("%c",219);}
    for (i=62;i<=65;i++){
        gotoxy(i,4);
        printf("%c",219);}
    for (i=65;i<=66;i++){
        gotoxy(i,3);
        printf("%c",219);}
    for (i=65;i<=67;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=5;i<=8;i++){
        gotoxy(63,i);
        printf("%c",219);}
    for (i=5;i<=8;i++){
        gotoxy(64,i);
        printf("%c",219);}//y
    for (i=2;i<=8;i++){//0
        gotoxy(70,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(71,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(76,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(77,i);
        printf("%c",219);}
    for (i=71;i<=76;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=71;i<=76;i++){
        gotoxy(i,8);
        printf("%c",219);}
     for (i=2;i<=8;i++){//u
        gotoxy(80,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(81,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(85,i);
        printf("%c",219);}
    for (i=2;i<=8;i++){
        gotoxy(86,i);
        printf("%c",219);}
    for (i=81;i<=85;i++){
        gotoxy(i,8);
        printf("%c",219);}//u
    for (i=95;i<=98;i++){
        gotoxy(i,1);
        printf("%c",219);}
    for (i=93;i<=100;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=92;i<=101;i++){
        gotoxy(i,3);
        printf("%c",219);}
    for (i=92;i<=102;i++){
        gotoxy(i,4);
        printf("%c",219);}
    for (i=103;i<=111;i++){
        gotoxy(i,4);
        printf("%c",219);}
    for (i=103;i<=111;i++){
        gotoxy(i,3);
        printf("%c",219);}
    for (i=104;i<=110;i++){
        gotoxy(i,2);
        printf("%c",219);}
    for (i=106;i<=108;i++){
        gotoxy(i,1);
        printf("%c",219);}
    for (i=93;i<=110;i++){
        gotoxy(i,5);
        printf("%c",219);}
    for (i=95;i<=108;i++){
        gotoxy(i,6);
        printf("%c",219);}
     for (i=98;i<=105;i++){
        gotoxy(i,7);
        printf("%c",219);}
    for (i=100;i<=102;i++){
        gotoxy(i,8);
        printf("%c",219);}
}

void cover4(){
HANDLE hConsole;
    hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    int i,l,t;t=11;l=118;
    system("COLOR 09");
    gotoxy(5,2);printf("    / / /");
    gotoxy(5,3);printf(" __________  _");
    gotoxy(5,4);printf("|xxxxxxxxxx|/^\\");
    gotoxy(5,5);printf("|          | //");
    gotoxy(5,6);printf("|__________|\_/");
    gotoxy(5,7);printf(" \\________/ ");
    system("COLOR 0B");
    gotoxy(36,2);printf(" _     _    _  __  __  _  _________  ______");
    gotoxy(36,3);printf("| |   | |  | |/  \\/  \\| |/ ___/  _ \\/  ___/");
    gotoxy(36,4);printf("| |   | |  | | |\\  /| | | |__ | |_) ) |__");
    gotoxy(36,5);printf("| |___| |__| | | \\/ | | | |___|  _ <  |___");
    gotoxy(36,6);printf("|_____/\\____/|_|    |_|_|_____/_| \\_\\____/");
    gotoxy(36,8);printf("==Provides a variety of food and beverages==");
    gotoxy(95,2);printf("      (     )    )");
    gotoxy(95,3);printf("       )   (   (");
    gotoxy(95,4);printf("      (         '");
    gotoxy(95,5);printf(" .-----------------.");
    gotoxy(95,6);printf(" (//\\//\\//\\//\\//\\//)");
    gotoxy(95,7);printf("~\\^^^^^^^^^^^^^^^^^/~");
    gotoxy(95,8);printf("  '==============='");
    waktu();
    gotoxy(45,16);printf(" _     _    _  __  __  _  _________  ______");
    gotoxy(45,17);printf("| |   | |  | |/  \\/  \\| |/ ___/  _ \\/  ___/");
    gotoxy(45,18);printf("| |   | |  | | |\\  /| | | |__ | |_) ) |__");
    gotoxy(45,19);printf("| |___| |__| | | \\/ | | | |___|  _ <| |____");
    gotoxy(45,20);printf("|_____/\\____/|_|    |_|_|_____/_| \\_\\_____/");
    for (i=40;i<=104;i++){
        gotoxy(i,14);
        printf("%c",186);
    }
     for (i=40;i<=104;i++){
        gotoxy(i,49);
        printf("%c",186);
    }
     for (i=14;i<=49;i++){
        gotoxy(40,i);
        printf("%c",186);
     }
    for (i=14;i<=49;i++){
     for (i=0;i<=118;i++){
        gotoxy(i,0);
        printf("");
    }//batas baris atas
    for (i=0;i<=52;i++){
        gotoxy(l,i);
        printf("");
    }
     for (i=0;i<=118;i++){
        gotoxy(i,0);
        printf("%c",219);
    }
    for (i=0;i<=118;i++){
        gotoxy(i,10);
        printf("%c",219);
    }//baris tengah
     for (i=0;i<=118;i++){
        gotoxy(i,52);
        printf("%c",219);
    }
    for (i=0;i<=52;i++){
        gotoxy(0,i);
        printf("%c",219);
    }//baris kiri
    for (i=10;i<=52;i++){
        gotoxy(29,i);
        printf("%c",219);
    }//baris kiri
    for (i=0;i<=52;i++){
        gotoxy(l,i);
        printf("%c",219);
    }//baris kanan
    for (i=12;i<=22;i++){
        gotoxy(1,i);
        printf("%c",186);
    }//garis || ke bawah
    for (i=11;i<=22;i++){
        gotoxy(28,i);
        printf("%c",186);
    }//garis || ke bawah
    for (i=1;i<=28;i++){
        gotoxy(i,11);
        printf("%c",186);
    }//baris || || || || || ke kanan
    for (i=1;i<=28;i++){
        gotoxy(i,22);
        printf("%c",186);
    }
    for (i=0;i<=29;i++){
        gotoxy(i,23);
        printf("%c",219);
        gotoxy(5,25);
        printf("CREATED BY :");
        gotoxy(5,26);
        printf("Raraheree_672022028");
        gotoxy(5,27);
        printf("Andrewwww_672022007");
        gotoxy(5,28);
        printf("Asdos Natania&Aryo");

    }
}
}
void cover5(){
    int i;
    for (i=15;i<=24;i++){
        gotoxy(50,i);
        printf("%c",186);
    }
    for (i=15;i<=24;i++){
        gotoxy(101,i);
        printf("%c",186);
    }
    for (i=50;i<=101;i++){
        gotoxy(i,25);
        printf("%c",177);
    }
    for (i=50;i<=101;i++){
        gotoxy(i,15);
        printf("%c",177);
    }

}

void waktu(){
    time_t now = time(NULL);
    char *string_now = ctime(&now);
    gotoxy(76,22);
    printf("%s\n",string_now);
}


void welcome(){
    int i;
    system("cls");
    gotoxy(52,11);
    printf("Loading..");
    gotoxy(51,17);
    printf("Processing");
    gotoxy(74,15);
    printf("%c",217);
    gotoxy(38,15);
    printf("%c",192);
    gotoxy(38,13);
    printf("%c",218);
    gotoxy(74,13);
    printf("%c",191);
    for(i=40;i<73;i++){
    gotoxy(i,14);
    printf("%c",177);}
    for(i=14;i<15;i++){
    gotoxy(38,i);
    printf("%c",179);}
    for(i=14;i<15;i++){
    gotoxy(74,i);
    printf("%c",179);}
    for(i=39;i<74;i++){
    gotoxy(i,15);
    printf("%c",196);}
    for(i=39;i<74;i++){
    gotoxy(i,13);
    printf("%c",196);}
    system("COLOR 7");
    gotoxy(40,14);
    for(i=0;i<33;i++){
        printf("%c",219);
        Sleep(100);
    }
    system("COLOR 3");
    gotoxy(51,17);
    printf("Complete!!");
    gotoxy(51,18);
    printf("");
    Sleep(1000);
}

void invalid(){
    int i;
    system("cls");
    gotoxy(52,11);
    printf("Loading..");
    gotoxy(51,17);
    printf("Processing");
    gotoxy(74,15);
    printf("%c",217);
    gotoxy(38,15);
    printf("%c",192);
    gotoxy(38,13);
    printf("%c",218);
    gotoxy(74,13);
    printf("%c",191);
    for(i=40;i<73;i++){
    gotoxy(i,14);
    printf("%c",177);}
    for(i=14;i<15;i++){
    gotoxy(38,i);
    printf("%c",179);}
    for(i=14;i<15;i++){
    gotoxy(74,i);
    printf("%c",179);}
    for(i=39;i<74;i++){
    gotoxy(i,15);
    printf("%c",196);}
    for(i=39;i<74;i++){
    gotoxy(i,13);
    printf("%c",196);}
    system("COLOR 7");
    gotoxy(40,14);
    for(i=0;i<33;i++){
        printf("%c",219);
        Sleep(100);
    }
    system("COLOR 4");
    gotoxy(48,17);
    printf("FAILED TO LOGIN!!");
    getch();
}

void welcome1(){
    int i;
    system("cls");
    system("COLOR 3");
    for(i=0;i<=119;i++){
        gotoxy(i,0);
        printf("%c",219);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,1);
        printf("%c",177);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,2);
        printf("%c",177);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,4);
        printf("%c",177);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,5);
        printf("%c",177);
    }
     for(i=0;i<=119;i++){
        gotoxy(i,6);
        printf("%c",219);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,23);
        printf("%c",219);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,24);
        printf("%c",177);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,25);
        printf("%c",177);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,27);
        printf("%c",177);
    }
    for(i=0;i<=119;i++){
        gotoxy(i,28);
        printf("%c",177);
    }
     for(i=0;i<=119;i++){
        gotoxy(i,29);
        printf("%c",219);
    }
    for(i=13;i<15;i++){//w
        gotoxy(i,12);
        printf("%c",219);
        Sleep(100);
    }
    for(i=13;i<15;i++){
        gotoxy(i,13);
        printf("%c",219);
        Sleep(100);
    }
     for(i=14;i<16;i++){
        gotoxy(i,14);
        printf("%c",219);
        Sleep(100);
    }
    for(i=15;i<17;i++){
        gotoxy(i,15);
        printf("%c",219);
        Sleep(100);
    }
     for(i=16;i<19;i++){
        gotoxy(i,16);
        printf("%c",219);
        Sleep(100);
    }
     for(i=19;i<21;i++){
        gotoxy(i,15);
        printf("%c",219);
        Sleep(100);
    }
     for(i=20;i<23;i++){
        gotoxy(i,14);
        printf("%c",219);
        Sleep(100);
    }
    for(i=22;i<24;i++){
        gotoxy(i,15);
        printf("%c",219);
        Sleep(100);
    }
    for(i=23;i<26;i++){
        gotoxy(i,16);
        printf("%c",219);
        Sleep(100);
    }
    for(i=25;i<27;i++){
        gotoxy(i,15);
        printf("%c",219);
        Sleep(100);
    }
    for(i=26;i<28;i++){
        gotoxy(i,14);
        printf("%c",219);
        Sleep(100);
    }
    for(i=27;i<29;i++){
        gotoxy(i,13);
        printf("%c",219);
        Sleep(100);
    }
    for(i=27;i<29;i++){//w
        gotoxy(i,12);
        printf("%c",219);
        Sleep(100);
    }
    for(i=12;i<17;i++){//E
        gotoxy(31,i);
        printf("%c",178);
        Sleep(100);
    }
    for(i=16;i>=12;i--){
        gotoxy(32,i);
        printf("%c",178);
        Sleep(100);
    }
    for(i=32;i<37;i++){
        gotoxy(i,12);
        printf("%c",178);
        Sleep(100);
    }
    for(i=32;i<36;i++){
        gotoxy(i,14);
        printf("%c",178);
        Sleep(100);
    }
    for(i=32;i<37;i++){//E
        gotoxy(i,16);
        printf("%c",178);
        Sleep(100);
    }
    for(i=16;i>=12;i--){//L
        gotoxy(39,i);
        printf("%c",176);
        Sleep(100);
    }
    for(i=12;i<=16;i++){
        gotoxy(40,i);
        printf("%c",176);
        Sleep(100);
    }
    for(i=40;i<45;i++){//L
        gotoxy(i,16);
        printf("%c",176);
        Sleep(100);
    }
    for(i=52;i>=47;i--){//c
        gotoxy(i,12);
        printf("%c",177);
        Sleep(100);
    }
    for(i=12;i<=16;i++){
        gotoxy(47,i);
        printf("%c",177);
        Sleep(100);
    }
    for(i=47;i<=52;i++){//c
        gotoxy(i,16);
        printf("%c",177);
        Sleep(100);
    }
    for(i=60;i>=55;i--){//o
        gotoxy(i,12);
        printf("%c",222);
        Sleep(100);
    }
    for(i=13;i<=16;i++){
        gotoxy(55,i);
        printf("%c",222);
        Sleep(100);
    }
    for(i=56;i<=60;i++){
        gotoxy(i,16);
        printf("%c",222);
        Sleep(100);
    }
    for(i=15;i>=12;i--){//o
        gotoxy(60,i);
        printf("%c",222);
        Sleep(100);
    }
    for(i=12;i<=16;i++){//M
        gotoxy(63,i);
        printf("%c",178);
        Sleep(100);
    }
    for(i=16;i>=12;i--){
        gotoxy(64,i);
        printf("%c",178);
        Sleep(100);
    }
    for(i=64;i<=65;i++){
        gotoxy(i,12);
        printf("%c",178);
        Sleep(100);
    }
    for(i=66;i<=66;i++){
        gotoxy(i,13);
        printf("%c",178);
        Sleep(100);
    }
     for(i=67;i<=68;i++){
        gotoxy(i,14);
        printf("%c",178);
        Sleep(100);
    }
      for(i=69;i<=69;i++){
        gotoxy(i,13);
        printf("%c",178);
        Sleep(100);
    }
    for(i=70;i<=71;i++){
        gotoxy(i,12);
        printf("%c",178);
        Sleep(100);
    }
    for(i=12;i<=16;i++){
        gotoxy(71,i);
        printf("%c",178);
        Sleep(100);
    }
        for(i=16;i>=12;i--){//M
        gotoxy(72,i);
        printf("%c",178);
        Sleep(100);
    }
     for(i=12;i<=16;i++){//E
        gotoxy(75,i);
        printf("%c",177);
        Sleep(100);
    }
    for(i=16;i>=12;i--){
        gotoxy(76,i);
        printf("%c",177);
        Sleep(100);
    }
    for(i=76;i<=81;i++){
        gotoxy(i,12);
        printf("%c",177);
        Sleep(100);
    }
     for(i=76;i<=80;i++){
        gotoxy(i,14);
        printf("%c",177);
        Sleep(100);
    }
     for(i=76;i<=81;i++){
        gotoxy(i,16);
        printf("%c",177);
        Sleep(100);
    }
    for(i=12;i<=14;i++){
        gotoxy(89,i);
        printf("%c",219);
        Sleep(100);
    }
    for(i=89;i<=89;i++){
        gotoxy(i,16);
        printf("%c",219);
        Sleep(100);
    }
    for(i=12;i<=14;i++){
        gotoxy(92,i);
        printf("%c",219);
        Sleep(100);
    }
    for(i=92;i<=92;i++){
        gotoxy(i,16);
        printf("%c",219);
        Sleep(100);
    }
    for(i=12;i<=14;i++){
        gotoxy(95,i);
        printf("%c",219);
        Sleep(100);
    }
     for(i=95;i<=95;i++){//E
        gotoxy(i,16);
        printf("%c",219);
        Sleep(100);
    }
    Sleep(1000);
}

void delay(){
    int delay;
    delay=1;
    while(delay<100000000000000){
        delay++;
    }
}
