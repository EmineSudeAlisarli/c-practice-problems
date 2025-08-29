#include <stdio.h>
#include <stdlib.h>

int main()
{
    int fiyat;
    printf("Fiyat giriniz: ");
    scanf(" %d", &fiyat);

    if(fiyat>0 && fiyat<100)
    {
        printf("Uygulanacak indirim yuzde on\n");
        fiyat=fiyat-(fiyat/10);
        printf("Yeni fiyatýnýz: %d", fiyat);
    }
    else if(fiyat>100 && fiyat<300)
    {
        printf("Uygulanýcak indirim yuzde onbes\n");
        fiyat=fiyat-((fiyat*15)/100);
        printf("Yeni fiyatýnýz: %d", fiyat);
    }
    else if(fiyat>300 && fiyat<500)
    {
        printf("Uygulanacak indirim yuzde yirmi\n");
        fiyat=fiyat-(fiyat/5);
        printf("Yeni fiyatýnýz: %d", fiyat);
    }
    else if(fiyat>500 && fiyat<1000)
    {
        printf("Uygulanacak indirim yuzde otuz\n");
        fiyat=fiyat-((fiyat*30)/100);
        printf("Yeni fiyatýnýz: %d", fiyat);
    }
    else
    {
        printf("Uygulanacak indirim yuzde kýrk\n");
        fiyat=fiyat-((fiyat*40)/100);
        printf("Yeni fiyatýnýz: %d", fiyat);
    }
    return 0;
}
