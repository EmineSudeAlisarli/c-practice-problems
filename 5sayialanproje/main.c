#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayi,i,toplam=0;
    double ort;
    for(i=0 ; i<5 ; i++){
        printf("Bir sayi giriniz: \n");
        scanf("%d", &sayi);
        toplam = toplam+sayi;
    }
    ort = (double)toplam/i;
    printf("Toplam:%d, Ort:%.2lf",toplam,ort);
    return 0;
}
