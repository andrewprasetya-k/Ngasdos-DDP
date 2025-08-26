#include<stdio.h>
#include<unistd.h>
#include<conio.h>
#include<stdlib.h>
#include<string.h>
#include<windows.h>

void go(int x, int y);
void login();
void registerlog();
void hidecursor();
void showcursor();
void start_animation();
void main_menu();
void rumah_pola();
void setclr(unsigned short color);
void loading1();
void restoran();
void declare();
void bendera();
void author();
void Exit();


struct data{
	char nama_barang[100];
	int harga;
	char kategori[100];
}menu_data[10];

struct pesanan{
	char nama_barang[100];
	int harga;
	int jumlah;
	char kategori[100];
}pesanan_data[100];

int main(){
   	system("color 1f");
 	hidecursor();
	start_animation();
	system("cls");
	login();
	showcursor();
	registerlog();
	getch();
	system("color 1f");
	main_menu();


}
void author(){
	int x,y;
	char st1[100]= "                                 CREATOR :\n";
	char st2[100]= "                                    NAMA : INDRI DIMARA\n";
	char st3[100]= "                                    NIM  : 672017222\n\n";

	char st4[100]= "                                    NAMA : IGNATIUS MARCEL SADANAHENSA\n";
	char st5[100]= "                                    NIM  : 672022018\n\n";

	char st6[100]= "                                    NAMA : GIAN NELSON FIRMANDES\n";
	char st7[100]= "                                    NIM  : 672022004\n\n";

	char st8[100]= "                                    NAMA : YOSUA YOGA DHARMA SAPUTRA\n";
	char st9[100]= "                                    NIM  : 672022603\n\n";

	printf("\n\n");
	for(x=1; x<=strlen(st1); x++){
		Sleep(10);printf("%c",st1[x]);
	}
	printf("\n");

	for(x=1; x<=strlen(st2); x++){
		Sleep(30);printf("%c",st2[x]);
	}

	for(x=1; x<=strlen(st3); x++){
		Sleep(30);printf("%c",st3[x]);
	}

	for(x=1; x<=strlen(st4); x++){
		Sleep(30);printf("%c",st4[x]);
	}
	for(x=1; x<=strlen(st5); x++){
		Sleep(30);printf("%c",st5[x]);
	}

	for(x=1; x<=strlen(st6); x++){
		Sleep(30);printf("%c",st6[x]);
	}
	for(x=1; x<=strlen(st7); x++){
		Sleep(30);printf("%c",st7[x]);
	}

	for(x=1; x<=strlen(st8); x++){
		Sleep(30);printf("%c",st8[x]);
	}

	for(x=1; x<=strlen(st9); x++){
		Sleep(30);printf("%c",st9[x]);
	}

	printf("\tEnter untuk kembali");
	getch();
	main_menu();

}
void bendera(){
	int tinggi;
	int i,j,k;
	char switchs;
	go(2,3);printf("================================");
	go(2,4);printf("=           Bendera            =");
	go(2,5);printf("================================");

	go(2,6);printf("Masukan tinggi bendera :");scanf("%d",&tinggi);
	printf("\n");
	for(i=0;i<tinggi;i++){

		go(2,8+i);
		for(j=tinggi;j>i;j--){
			Sleep(20);setclr(286);printf("%c%c",219,219);
		}
		for(j=0;j<i;j++){
			Sleep(20);setclr(282);printf("%c%c",219,219);
		}
		for(j=0;j<=i;j++){
			Sleep(20);setclr(282);printf("%c%c",219,219);
		}
		for(j=tinggi;j>i;j--){
			Sleep(20);setclr(286);printf("%c%c",219,219);
		}
		printf("\n");
	}
	go(2,8+tinggi);
	int cor = 9+tinggi;
	for(i=0;i<=(tinggi*2);i++){
		Sleep(20);setclr(282);printf("%c%c",219,219);
	}
	printf("\n");
	for(i=0;i<tinggi;i++){

		go(2,cor);
		for(j=0;j<=i;j++){
			Sleep(20);setclr(288);printf("%c%c",219,219);
		}
		for(j=tinggi;j>i;j--){
			Sleep(20);setclr(282);printf("%c%c",219,219);
		}
		for(j=tinggi;j>(i+1);j--){
			Sleep(20);setclr(282);printf("%c%c",219,219);
		}
		for(j=0;j<=i;j++){
			Sleep(20);setclr(288);printf("%c%c",219,219);
		}
		printf("\n");
		cor++;
	}

	setclr(287);
	printf("\n");
	printf("-----------------------------------\n");
	printf("|  'u' untuk mengulang kembali    |\n");
	printf("|      Enter Untuk Kembali        |\n");
	printf("-----------------------------------\n");

	switchs = getch();

	if(switchs == 'u'){
		system("cls");
		bendera();
	}
	else{
		system("cls");
		main_menu();
	}


}

void declare(){
	//Soto
	strcpy(menu_data[1].nama_barang,"Soto");
	menu_data[1].harga = 5000;
	strcpy(menu_data[1].kategori,"Makanan");

	//Bakso
	strcpy(menu_data[2].nama_barang,"Bakso");
	menu_data[2].harga = 6000;
	strcpy(menu_data[2].kategori,"Makanan");

	//Pecel
	strcpy(menu_data[3].nama_barang,"Pecel");
	menu_data[3].harga = 7000;
	strcpy(menu_data[3].kategori,"Makanan");

	//Mie ayam
	strcpy(menu_data[4].nama_barang,"Mie ayam");
	menu_data[4].harga = 8000;
	strcpy(menu_data[4].kategori,"Makanan");

	//Nasi Goreng
	strcpy(menu_data[5].nama_barang,"Nasi Goreng");
	menu_data[5].harga = 9000;
	strcpy(menu_data[5].kategori,"Makanan");

	//Air Putih
	strcpy(menu_data[6].nama_barang,"Air putih");
	menu_data[6].harga = 1000;
	strcpy(menu_data[6].kategori,"Minuman");

	//Nutrisari
	strcpy(menu_data[7].nama_barang,"Nutrisari");
	menu_data[7].harga = 1500;
	strcpy(menu_data[7].kategori,"Minuman");

	//Es Teh
	strcpy(menu_data[8].nama_barang,"Es Teh");
	menu_data[8].harga = 2500;
	strcpy(menu_data[8].kategori,"Minuman");

	//Es Jeruk
	strcpy(menu_data[9].nama_barang,"Es Jeruk");
	menu_data[9].harga = 3000;
	strcpy(menu_data[9].kategori,"Minuman");

	//Susu
	strcpy(menu_data[10].nama_barang,"Susu");
	menu_data[10].harga = 4500;
	strcpy(menu_data[10].kategori,"Minuman");






}
void loading1(){
	int i,j;
	char load[100]="Loading...";
	hidecursor();
	for(i=0;i<=4;i++){
		for(j=0;j<=(strlen(load));j++){
			setclr(j+277);Sleep(20);go(55+j,13);printf("%c",load[j]);
		}
		for(j=0;j<=(strlen(load));j++){
			Sleep(20);go(55+j,13);printf(" ",load[j]);
		}

	}

//	go(55,13);printf("loading");
//	getch();
}


void restoran(){
	declare();

	char tekan;
	int check;
	int jumlah_pesanan;
	int increment=0;
	int x;
	system("color 1f");
	menu :
	system("cls");
	printf("==========================================\n");setclr(287);
	printf("| No. | Makanan           | Harga        |\n");setclr(286);
	printf("| 1.  | Soto              | Rp.5000      |\n");
	printf("| 2.  | Bakso             | Rp.6000      |\n");
	printf("| 3.  | Pecel             | Rp.7000      |\n");
	printf("| 4.  | Mie Ayam          | Rp.8000      |\n");
	printf("| 5.  | Nasi Goreng       | Rp.9000      |\n");
	printf("==========================================\n");


	printf("==========================================\n");setclr(287);
	printf("| No. | Minuman           | Harga        |\n");setclr(282);
	printf("| 6.  | Air Putih         | Rp.1000      |\n");
	printf("| 7.  | Nutrisari         | Rp.1500      |\n");
	printf("| 8.  | Es Teh            | Rp.2500      |\n");
	printf("| 9.  | Es Jeruk          | Rp.3000      |\n");
	printf("| 10. | Susu              | Rp.4500      |\n");
	printf("==========================================\n");

//	printf("%d",soto.harga);
	printf("\n\nTekan 'i' untuk Pesanan\n");
	printf("Tekan 'Y' untuk membayar\n");
	printf("Tekan 'x' untuk Reset\n");
	printf("Tekan 'e' untuk Exit\n");

	printf("\nPilihan :");
	tekan = getche();

	if(tekan=='i'||tekan=='I'){
		increment++;
		printf("\n");
		printf("No pesanan             : ");scanf("%d",&check);
		printf("Masukan jumlah pesanan : ");scanf("%d",&jumlah_pesanan);

		strcpy(pesanan_data[increment].nama_barang,menu_data[check].nama_barang);

		pesanan_data[increment].harga = menu_data[check].harga*jumlah_pesanan;
		pesanan_data[increment].jumlah = jumlah_pesanan;

		printf("\n-------------------------");
		printf("\nNama barang : %s ",pesanan_data[increment].nama_barang);
		printf("\nHarga       : Rp. %d ",menu_data[check].harga);
		printf("\n%d Total       : Rp. %d ",increment,pesanan_data[increment].harga);

		getch();
		system("cls");
		goto menu;
	}

	if(tekan=='y'||tekan=='Y'){
		int fetch=0;
		int bill=0;
		int flags=0;
		int bayar;
		printf("\n\nStruk Pembayaran\n");
		printf("===================================\n");
		fflush(stdin);
		while(fetch != increment){
			printf("%d. %s (%d)\t Harga : Rp. %d \n",fetch+1,pesanan_data[fetch+1].nama_barang,pesanan_data[fetch+1].jumlah,pesanan_data[fetch+1].harga);
			fetch++;
		}
		for(fetch=0;fetch<=increment;fetch++){
			bill = bill+pesanan_data[fetch+1].harga;
		}
		printf("Total Pembayaran : Rp. %d", bill);

		do{
			printf("\nMasukan Uang anda : Rp. ");
			scanf("%d",&bayar);
			if(bayar<bill){
				printf("Uang anda kurang!!");
			}
			if(bayar>=bill){
				printf("\nPembayaran Berhasil");
				printf("\nKembalian anda : Rp. %d ",bayar-bill);
				printf("\nTerimakasih");
				flags=1;
			}
			getch();
		}while(flags==0);
		getch();
	}
	if(tekan=='x'||tekan=='X'){
		printf("\nBerhasil Riset");
		getch();
		restoran();
	}
	if(tekan=='e'||tekan=='E'){
		main_menu();
	}
	else{
		printf("\n Inputan salah!!");
		goto menu;
	}

}

void rumah_pola(){
	int tinggi;
	int i,j,k;
	char ch,switchs;
	int flag;
	system("cls");
	setclr(287);
	go(2,3);printf("====================================");
	go(2,4);printf("=            Rumah Pola            =");
	go(2,5);printf("====================================");
	go(2,7);printf("Tentukan Tinggi\t: ");
	scanf("%i",&tinggi);
	go(2,8);printf("Masukan Bahan Rumah\t: ");
	fflush(stdin);
	scanf("%c",&ch);

	printf("\n");
	for(j=1;j<=tinggi;j++){
		for(k=1;k<=tinggi;k++){
			Sleep(10);printf(" ");
		}
		for(k=1;k<=tinggi;k++){
			Sleep(10);setclr(279);printf("%c",ch);
		}
		printf("\n");
		flag = 10+j;
	}

	for(i=tinggi;i>=1;i--){
		for(j=i;j>=2;j--){
			Sleep(10);printf(" ");
		}
		for(j=0;j<=tinggi-i;j++){
			Sleep(10);setclr(282);printf("%c",ch);
		}
		for(j=1;j<=tinggi-i;j++){
			Sleep(10);setclr(282);printf("%c",ch);
		}
		for(j=1;j<=tinggi*4;j++){
			Sleep(10);setclr(287);printf("%c",ch);
		}
		printf("\n");
	}

	for(i=0;i<tinggi;i++){
		for(j=0;j<=tinggi+(tinggi-1);j++){
			Sleep(10);setclr(285);printf("%c",ch);
		}
		for(j=1;j<=tinggi*4;j++){
			Sleep(10);setclr(283);printf("%c",ch);
		}
		printf("\n");
	}


	setclr(287);

	printf("\n");
	printf("-----------------------------------\n");
	printf("|  'u' untuk mengulang kembali    |\n");
	printf("|      Enter Untuk Kembali        |\n");
	printf("-----------------------------------\n");

	switchs = getch();

	if(switchs == 'u'){
		system("cls");
		rumah_pola();
	}
	else{
		system("cls");
		main_menu();
	}



}

void main_menu(){
	int i;
	system("cls");
	go(40,8);printf("========================================");
	go(40,9);printf("=            LAH SYAP SYAP             =");
	go(40,10);printf("========================================");
	go(40,11);printf("= Menu :                               =");
	go(40,12);printf("= 1. Rumah Pola                        =");
	go(40,13);printf("= 2. Restoran                          =");
	go(40,14);printf("= 3. Bendera                           =");
	go(40,15);printf("= 4. Autheor                           =");
	go(40,16);printf("= 5. Exit                              =");
	go(40,17);printf("========================================");
	go(40,19);printf("Pilihan : ");
	scanf("%i",&i);
	switch(i){
		case 1: {
			system("cls");
			loading1();
			showcursor();
			rumah_pola();
			break;
		}
		case 2: {
			system("cls");
			loading1();
			showcursor();
			restoran();
			break;
		}
		case 3: {
			system("cls");
			loading1();
			showcursor();
			bendera();
			break;
		}
		case 4: {
			system("cls");
			author();
			break;
		}
		case 5: {
			system("cls");
			Exit();
			exit(0);
		}
	}

}
void hidecursor()
{
   HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
   CONSOLE_CURSOR_INFO info;
   info.dwSize = 100;
   info.bVisible = FALSE;
   SetConsoleCursorInfo(consoleHandle, &info);
}

void showcursor(){
   HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
   CONSOLE_CURSOR_INFO info;
   info.dwSize = 1;
   info.bVisible = TRUE;
   SetConsoleCursorInfo(consoleHandle, &info);
}
void go(int x, int y)
{
	HANDLE hConsoleOutput;
	COORD dwCursorPosition;
	dwCursorPosition.X = x;
	dwCursorPosition.Y = y;
	hConsoleOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hConsoleOutput,dwCursorPosition);
}
void setclr(unsigned short color){
	HANDLE hCon = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hCon,color);
}
void login(){
	int a,b;
	go(40,10);
	printf("%c",201);
	for(a=0;a<=35;a++){
		printf("%c",205);
		Sleep(20);
	}
	printf("%c\n",187);

	for(a=0;a<=8;a++){
		Sleep(30);go(40,11+a);
		printf("%c",186);
		for(b=0;b<=35;b++){
			printf(" ");
		}
		printf("%c\n",186);
	}
	go(40,19);
	printf("%c",200);
	for(a=0;a<=35;a++){
		Sleep(20);printf("%c",205);
	}
	printf("%c",188);
}


void Exit(){
	hidecursor();
	int a,b;
	char ket[100]="G O O D   B Y E";
	char katmis[100]="LAH SYAP SYAP";
	char quote[100] ="Kami Gak Bisa Berkata-kata";
	char fti[100] = "FTI UKSW 2022";
	go(40,10);
	printf("%c",201);
	for(a=0;a<=35;a++){
		printf("%c",205);
		Sleep(20);
	}
	printf("%c\n",187);

	for(a=0;a<=10;a++){
		Sleep(30);go(40,11+a);
		printf("%c",186);
		for(b=0;b<=35;b++){
			printf(" ");
		}
		printf("%c\n",186);
	}
	go(40,22);
	printf("%c",200);
	for(a=0;a<=35;a++){
		Sleep(20);printf("%c",205);
	}
	printf("%c",188);

	int xx = strlen(ket);

	go(52,13);
	int i;
	for(i=0;i<=strlen(ket);i++){
		Sleep(60);printf("%c",ket[i]);
	}
	go(53,15);
	for(i=0;i<=strlen(katmis);i++){
		Sleep(60);printf("%c",katmis[i]);
	}
	go(46,16);
	for(i=0;i<=strlen(quote);i++){
		Sleep(60);printf("%c",quote[i]);
	}

	go(53,18);
	for(i=0;i<=strlen(fti);i++){
		Sleep(60);printf("%c",fti[i]);
	}


	for(i=5;i>=0;i--){
		go(58,23);Sleep(1000);printf("%i",i);
	}



}




void registerlog(){
	char user[100];
	char pass[100];
	char ch;
	int i, logpass,loguser;

	go(58,15);printf("              ");
	go(58,16);printf("              ");
	go(45,17);printf("              ");
	go(51,13);printf("SELAMAT DATANG");
	go(45,16);printf("PASSWORD\t: ");
	go(45,15);printf("USERNAME\t: ");gets(user);
//	go(45,16);printf("PASSWORD\t: ");
	go(45+13,16);
//	Passwor masking
	for(i = 0;i < 100;i++)
	{
		ch = getch();
		if(ch == 13)
		break;
		pass[i] = ch;
		ch = '*' ;
		printf("%c", ch);
	}
	pass[i] = '\0';

	loguser = strcmp("admin",user);
	logpass = strcmp("123",pass);

	getch();

	if(loguser==0){
		if(logpass==0){
			go(45,17);printf("Login Berhasil");


		}
		else{
			go(45,17);printf("Password salah");
			getch();
			registerlog();
		}
	}
	else{
		go(45,17);printf("Username salah");
		getch();
		registerlog();
	}

}

void start_animation(){
	int a,b,x;

	go(43,7);printf("SELAMAT DATANG DI LAH SYAP SYAP");
	go(30,10);
	printf("%c",201);
	for(a=0;a<=50;a++){
		printf("%c",205);
	}
	printf("%c",187);

	for(a=0;a<=0;a++){
		go(30,11+a);
		printf("%c",186);
		for(b=0;b<=50;b++){
			printf(" ");
		}
		printf("%c\n",186);
	}
	go(30,12);
	printf("%c",200);
	for(a=0;a<=50;a++){
		printf("%c",205);
	}
	printf("%c",188);
//	219

	for(a=0;a<=50;a++){
		Sleep(89);
		go(31+a,11);
		printf("%c",219);
		go(50,8);printf("Loading : %d %c",a*2,293);
	}
}
