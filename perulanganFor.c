#include <stdio.h>

int main(){
    int i, j;
    printf("For:\n");
    //batas awal i = 0
    //ulang instruksi selama i < 5
    //i++ berfungsi supaya i bertambah 1 setiap kali instruksi selesai 
    for ( i = 0; i < 5 ; i++)
    {
        printf("*");//instruksi 1
        printf(" ");//instruksi 2
    }

    printf("\nNested for:\n");
    //batas awal i = 0
    //ulang instruksi selama i < 5
    //i++ berfungsi supaya i bertambah 1 setiap kali instruksi selesai 
    for ( i = 0; i < 5; i++)
    {
        //instruksi pertama adalah perulangan
        //batas awal j = 0
        //ulang instruksi selama j < 5
        //j++ berfungsi supaya j bertambah 1 setiap kali instruksi selesai
        for ( j = 0; j < 5; j++)
        {
            //
            printf("$");//instruksi perulangan
        }
        printf("\n");//instruksi kedua adalah baris baru
        //instruksi kedua tidak akan dieksekusi sampai perulangan for(variabel J) selesai
    }
    
    
    return 0;
}
