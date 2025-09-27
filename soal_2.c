#include <stdio.h>

int main(){
    int nilai, hasil;
    printf("Masukan bilangan bulat : ");
    scanf ("%d", &nilai);

    for (int i = 1; i <= 10; i++){
        hasil = nilai * i;
        printf ("%d", nilai);
        printf (" x ");
        printf ("%d", i);
        printf (" = ");
        printf ("%d \n", hasil);
    }
    return 0;
}