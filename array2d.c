#include <stdio.h>
#include <string.h>

int main(){
    //array 2d integer
    //indeks kelompok        =        0             1             2             3
    int nilaiMahasiswa[4][3] = {{100, 95, 90}, {85, 80, 75}, {70, 65, 60}, {55, 50, 45}};
    //indeks isi             =    0   1   2     0   1   2     0   1   2     0   1   2

    /*
    Visualisasi:

    nilaiMahasiswa memiliki 4 kelompok nilai dan masing-masing kelompok berisi 3 nilai;

    indeks            =   0   1   2
    nilaiMahasiswa[0] = [100][95][90]
    nilaiMahasiswa[1] = [85][80][75]
    nilaiMahasiswa[2] = [70][65][60]
    nilaiMahasiswa[3] = [55][50][45]
    */
    printf("%d", nilaiMahasiswa[2][1]); //print nilai di kelompok indeks 2 yang isinya di indeks 1 
    
    printf("\n");

    //array 2d string
    //indeks                 :     0        1        2
    char namaMahasiswa[3][6] = {"Oscar", "Nanda", "Milen"};
    //indeks karakter        :   01234    01234    01234
    
    /*
    namaMahasiswa berisi 3 kata dan masing-masing kata memiliki 6 karakter.
    
    Kenapa sampai indeks sampe 6 padahal cuma ada 5 karakter?

    Indeks           =  0  1  2  3  4  5
    namaMahasiswa[0] = [O][s][c][a][r][\0] -> \0 penanda NULL character (karakter/string selesai)
    namaMahasiswa[1] = [N][a][n][d][a][\0]
    namaMahasiswa[2] = [M][i][l][e][n][\0]
    */

    printf("%s", namaMahasiswa[0]);//print satu kata di indeks 0 
    printf("\n");
    printf("%c", namaMahasiswa[0][4]);//print huruf di indeks 4 di kata indeks 0 

}