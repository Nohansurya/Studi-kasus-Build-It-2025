#include <stdio.h>

int main(){
    float V;
    float J;
    float T;

    printf("Masukan Jarak : ");
    scanf("%f", &J);
    printf ("Masukan Waktu : ");
    scanf("%f", &T);

    V = J/T;
    printf("%.3f", V);
    return 0;
}