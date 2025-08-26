#include <stdio.h>
void main(){
//switch
    int hargaIndomie = 3000; //deklarasi variabel hargaIndomie dengan 3000 adalah nilai variabel
    switch(hargaIndomie) //variabel yang ingin diuji
    {
        case 1000: //case kalau nilai variabel = 1000
            printf("Harganya seribu"); //instruksi
            break; //untuk stop
        case 2000: //case kalau nilai variabel = 2000
            printf("Harganya dua ribu");
            break;
        case 3000: //case kalau nilai variabel = 3000
            printf("Harganya tiga ribu");
            break;
        case 4000: //case kalau nilai variabel = 4000
            printf("Harganya empat ribu");
        default: //kalau nilai variabel tidak ada di case.
            printf("Indomie seleraku");//instruksi
            break;
    }
    //switch menguji nilai variabel dengan nilai tetap
    printf("\n");
//if
    if (hargaIndomie < 5000) //kondisi percabangan, yaitu nilai variabel kurang dari x
    {
        printf("Saya beli");//instruksi yang dilakukan jika kondisi benar/true
    }
    else if (hargaIndomie < 10000)//jika kondisi di atas tidak memenuhi, akan pindah ke kondisi ini
    {
        printf("Pikir dulu");//instruksi yang dilakukan
    }
    else if (hargaIndomie < 15000)//jika kondisi di atas masih tidak memenuhi, akan pindah ke kondisi ini
    {
        printf("Kemahalan");//instruksi
    }
    else
    {
        printf("Saya miskin");//jika semua kondisi tidak memenuhi, ini perintah yang akan dijalankan
    }
    //if lebih fleksibel dengan batas kondisi yang tidak harus nilai tetap
    
    
    
}
