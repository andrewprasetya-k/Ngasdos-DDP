#include <stdio.h>

void operasimatematika(){
   int angka1;
   int angka2;
   printf("masukkan bilangan pertama: ");
   scanf("%d", &angka1 );
   printf("masukkan bilangan kedua: ");
   scanf("%d", &angka2 );

   printf("hasil %d + %d = %d\n",angka1, angka2, angka1+angka2);
   printf("hasil %d - %d = %d\n",angka1, angka2, angka1-angka2);
   printf("hasil %d * %d = %d\n",angka1, angka2, angka1*angka2);
   printf("hasil %d / %d = %d\n",angka1, angka2, angka1/angka2);
   printf("hasil %d %% %d = %d\n\n", angka1, angka2, angka1%angka2);

}

int main(){
   operasimatematika();
   operasimatematika();
   operasimatematika();
   printf("\n press any key to continue . . . . .");
return 0;
}

