#include <stdio.h>
#include <stdlib.h>

int main()
{
    char cinsiyet, K, M, cevap;

    printf("Cinsiyetinizi giriniz-M/K: ");
    scanf("%c", &cinsiyet);

    if(cinsiyet=='K')
    {
        printf("evli misiniz? Evliyseniz 'E', Evlidegilseniz 'H': ");
        scanf(" %c", &cevap);
        if(cevap=='E')
        {
            printf("Mulakata cagrilmadiniz");
        }
        else
        {
            printf("Mulakata cagrildiniz");
        }
    }
    else
    {
        printf("askerlik yaptiniz mi? Yaptiysaniz 'E', Yapmadiysaniz 'H': ");
        scanf(" %c", &cevap);
        if(cevap=='H')
        {
            printf("Mulakata cagrilmadiniz");
        }
        else
        {
            printf("Mulakata cagrildiniz");
        }
    }
    return 0;
}
