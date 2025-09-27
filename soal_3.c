#include <stdio.h>

int main (){
    int A,B,perulangan,hasil, ulang;

    printf("Masukan bilangan bulat awal : ");
    scanf("%d", &A);
    printf("Masukan bilangan bulat akhir : ");
    scanf("%d", &B);
    ulang = A;
    hasil = A;
    perulangan = B - A;
    for (int i = 1; i <= perulangan; i++) {
        ulang += 1;
        hasil = hasil + ulang;
    }
    printf("%d", hasil);
}