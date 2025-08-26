#include <stdio.h>
#include <string.h>
#include <windows.h>
  
char pemesan[15][100];
char jemput[15][50];
char turun[15][50];
float historiHarga[15];
int orderKeberapa;

orderKeberapa = 0;

void arrow(int menuKe, int panah){
    if(menuKe == panah)
        printf("--> ");
    else
        printf("  ");
}

void order(){
    float biaya;
    float jarak;
    int i,j;
    system("cls");
    printf("== ORDER ==\n");
    printf("Masukkan nama pemesan: "); scanf("%s", &pemesan[orderKeberapa]);
    printf("Masukkan titik jemput: "); scanf(" %s", &jemput[orderKeberapa]);
    printf("Masukkan drop point  : "); scanf(" %s", &turun[orderKeberapa]);
    printf("Jarak(km)            : "); scanf("%f", &jarak);
    biaya = 7.5*jarak;
    historiHarga[orderKeberapa] = biaya;
    printf("Total Biaya          : Rp %.3f\n", biaya);
    sleep(1);
	sleep(1);
    printf("Pesanan dibuat\n");
	sleep(1);
	for(j = 0; j<3; j++)
	{
		printf("Mencari Driver");
		for (i = 0; i < 2; i++)
		{
			sleep(1);
			printf(".");
		}
		printf("\33[2K\r");
	}
	printf("Menemukan Driver\n");
    sleep(1);
	for(j = 0; j<3; j++)
	{
    	printf("Driver OTW ke tempatmu");
		for (i = 0; i < 1; i++)
		{
			sleep(1);
			printf(".");
		}
		printf("\33[2K\r");
	}
    sleep(1);
    system("cls");
	printf("%s\n", jemput[orderKeberapa]);
    sleep(1);
    for (i = 0; i <= 3; i++)
    {
		printf("|\n");
		sleep(1);
    }
	printf("V\n");
    sleep(1);
    printf("%s\n", turun[orderKeberapa]);
    sleep(1);
    printf("Terima kasih sudah menggunakan jasa OJOLPEDIA ^^\n");
    orderKeberapa++;
    system("pause");
    menu();
}

void histori(){
    printf("%d", orderKeberapa);
    for (int i = 0; i < orderKeberapa; i++)
    {
        printf("== PESANAN KE-%d ==\n", i+1);
        printf("Nama pemesan: %s\n", pemesan[i]);
        printf("Titik jemput: %s\n", jemput[i]);
        printf("Drop point  : %s\n", turun[i]);
        printf("Total Biaya : Rp %.3f\n", historiHarga[i]);
        printf("\n\n");
    }
    system("pause");
    menu();
}

void menu(){
    int pilihMenu, key;
    pilihMenu = 0;
    system("cls");
    while(key != 13){
        system("cls");
        printf("== SELAMAT DATANG DI OJOLPEDIA ==\n");
        arrow(1, pilihMenu);printf("1. Order\n");
        arrow(2, pilihMenu);printf("2. Riwayat Pemesanan\n");
        arrow(3, pilihMenu);printf("3. Keluar\n");
        key = getch();
        if (key == 80)
        {
            pilihMenu++;
            if (pilihMenu > 3)
            {
                pilihMenu = 1;
            }
        }
        else if (key == 72)
        {
            pilihMenu--;
            if (pilihMenu < 1)
            {
                pilihMenu = 3;
            }
            
        }
    }
    switch (pilihMenu)
    {
    case 1:
        order();
        break;
    case 2:
        histori();
        break;
    case 3:
        exit(1);
        break;
    default:
        menu();
        break;
    }
}

void login(){
    char user[20];
    char pw[10];
    int i;
    system("cls");
    printf("== LOG IN ==\n");
    printf("User    : "); scanf("%s", &user);
    printf("Password: "); scanf(" %s", &pw);
    if (strcmp(user, "fti") == 0 && strcmp(pw, "fti") == 0)
    {
        printf("Successfully Logged In!\n");
        while(!kbhit())
        {
            printf("Press any key to continue");
            for (i = 0; i < 3; i++)
            {
                printf(".");
                if(kbhit())
                    break;
                sleep(1);
            }
            printf("\33[2K\r");
        }
        menu();
    }
    else{
        printf("Wrong username/password\n");
        for (i = 3; i >= 1; i--)
        {
            printf("Please try again in ");
            printf("%d", i);
            sleep(1);
            printf("\33[2K\r");
        }
        login();
    }
    
}

int main(){
    login();
    return 0;
}