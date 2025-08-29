#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Uzunluk;
    int sayi1=0, sayi2=1, AsilSayi;

    printf("Fibonacci sayi dizisinin uzunlugunu giriniz: ");
    scanf(" %d", &Uzunluk);

    for(int i=1;i<=Uzunluk;i++)
    {
        printf(" %d", sayi1);
        AsilSayi=sayi1+sayi2;
        sayi1=sayi2;
        sayi2=AsilSayi;
    }
    return 0;
}
