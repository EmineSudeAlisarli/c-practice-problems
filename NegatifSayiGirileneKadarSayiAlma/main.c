#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayi;
    int toplam=0;
    int sayac=0;
    float ortalama;

    while(sayi>=0)
    {
        printf("Bir sayi giriniz: ");
        scanf(" %d", &sayi);

        if (sayi>=0)
        {
            toplam+=sayi;
            sayac++;
        }
        else
        {
            break;
        }

    }
    ortalama=toplam/sayac;
    printf(" %.2f sizin ortalamanizdir",ortalama);

    return 0;
}
