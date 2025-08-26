#include <stdio.h>

void main()
{
    int i; //deklarasi variabel integer i
    i = 0; //set variabel menjadi nilai 1
    while (i < 5) //batas perulangan instruksi, akan dicek terlebih dahulu sebelum mengeksekusi instruksi
    {
        //isi instruksi yang akan diulang
        printf("%d ", i); 
        i++; //penambahan nilai variabel i. i++ sama dengan i = i+1 (nilai i bertambah 1)
    }
    //hasil print:0 1 2 3 4

    i = 0; //set ulang nilai i
    //do-while akan mengeksekusi instruksi terlebih dahulu sebelum melihat batas perulangan
    do
    {
        //instruksi
        printf("%d ", i);
        i++;
    } while (i < 5);// batas instruksi
    //hasil print: 0 1 2 3 4
}
