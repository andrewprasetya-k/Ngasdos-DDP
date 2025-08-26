#include <stdio.h>
#include <string.h>

int main(void){
    //arrray untuk menyimpan data yang banyak
    //integer (bilangan bulat)
    //         ukuran array 
    //             v
    int mahasiswa1[6] = {1, 2, 3, 4, 5, 6};
    //indeks array    =  0  1  2  3  4  5

    //character
    char alfabet[10] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
    //indeks array   =   0    1    2    3    4    5    6    7    8    9
    printf("Nilai mahasiswa indeks 0 = %d\n", mahasiswa1[0]);
    printf("Alfabet indeks 0 = %c", alfabet[0]);
}
