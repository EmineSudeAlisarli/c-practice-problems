#include <stdio.h>
#include <stdlib.h>

int main()
{
    /* Emine Sude Alisarli / Bilgisayar Mühendisligi 1. sinif / 23100011035 */

    char birseyalirmisiniz, urun, ogrenci, ogrencimisiniz;
    char Yiyecek, Icecek, Tatli;
    int Tost, Gozleme, PatatesKizartmasi;
    int Cay, Kahve, Soda;
    int LazBoregi, UnKurabiyesi, Baklava;
    int adet, fiyat, yas;
    float OdenecekTutar;
    printf("Bir sey alir misiniz? Evet icin'E' Hayir icin'H': ");
    scanf("%c", &birseyalirmisiniz);

    if (birseyalirmisiniz=='H')
    {
        printf("Baska zaman yine bekleriz:)");
    }
    else
    {
        printf("\nSizin icin kampanyamiz var\nIndirim tarifelerimize asagidan bakabilirsiniz :)\n");
        printf("Ogrenci iseniz yuzde 10, 18 yas alti iseniz yuzde 15 indirimimiz var ve 65 yas ustune cay ucretsizdir :)\n");
        printf("Yasinizi girer misiniz?: ");
        scanf(" %d", &yas);
        printf("Menu:\n Yemek:\n Tost\\Gozleme\\PatatesKizartmasi\n Icecek:\n Cay\\Kahve\\Soda\n Tatli:\n LazBoregi\\UnKurabiyesi\\Baklava\n");
        printf("\nHangi kategoriden urun almak istersiniz?\n Yemek icin'Y'\n Icecek icin'I'\n Tatli icin'T'\n: ");
        scanf(" %c", &urun);

        if(urun=='Y')
        {
            printf("\n Tost=50 tl\n Gozleme=70tl\n PatatesKizartmasi=40tl\n ");
            printf("Hangi yiyecegi almak istersiniz?\n Tost icin 'D'\n Gozleme icin 'G'\n PatatesKizartmasi icin 'P'\n: ");
            scanf(" %c", &Yiyecek);

            if(Yiyecek=='D')
            {
                printf("Aldiginiz urun Tost\n");
                fiyat=50;
            }
            else if(Yiyecek=='G')
            {
                printf("Aldiginiz urun Gozleme\n");
                fiyat=70;
            }
            else
            {
                printf("Aldiginiz urun PatatesKizartmasi\n");
                fiyat=40;
            }
        }
        else if(urun=='I')
        {
            printf("\n Cay=10tl\n Kahve=15tl\n Soda=12tl\n ");
            printf("Hangi icecegi almak istersiniz?\n Cay icin 'C'\n Kahve icin 'K'\n Soda icin 'S'\n: ");
            scanf(" %c", &Icecek);

            if(Icecek=='C')
            {
                printf("Aldiginiz urun Cay\n");
                if(yas>=65)
                {
                    fiyat=0;
                }
                else
                {
                    fiyat=10;
                }
            }
            else if(Icecek=='K')
            {
                printf("Aldiginiz urun Kahve\n");
                fiyat=15;
            }
            else
            {
                printf("Aldiginiz urun Soda");
                fiyat=12;
            }
            }
        else
        {
            printf("\n LazBoregi=28tl\n Pasta=20tl\n Baklava=50tl\n ");
            printf("Hangi tatliyi almak istersiniz?\n LazBoregi icin 'L'\n UnKurabiyesi icin 'U'\n Baklava icin 'B'\n: ");
            scanf(" %c", &Tatli);

            if(Tatli=='L')
            {
                printf("Aldiginiz urun LazBoregi\n");
                fiyat=28;
            }
            else if(Tatli=='U')
            {
                printf("Aldiginiz urun UnKurabiyesi\n");
                fiyat=20;
            }
            else
            {
                printf("Aldiginiz urun Baklava\n");
                fiyat=50;
            }
            }
        printf("Almak istediginiz urunun adedini giriniz: ");
        scanf(" %d", &adet);
        OdenecekTutar=fiyat*adet;
        printf("Indirimsiz tutariniz: %.2f\n" ,OdenecekTutar);

        if (yas<=18)
        {
            printf("Kazandiginiz indirim yuzde onbes\n");
            OdenecekTutar=OdenecekTutar-((OdenecekTutar*15)/100);
            printf("Borcunuz %.2f tutarindadir\n", OdenecekTutar);
        }
        else
        {
            printf("Ogrenci misiniz(E/H)?: ");
            scanf(" %c", &ogrencimisiniz);

            if (ogrencimisiniz='E')
            {
                printf("Kazandiginiz indirim yuzde on\n");
                OdenecekTutar=OdenecekTutar-(OdenecekTutar/10);
                printf("Borcunuz %.2f tutarindadir\n", OdenecekTutar);
            }
            else
            {
                printf("Indirim kazanamadiniz:(");
                scanf("Odenecek Tutar: %.2f", &OdenecekTutar);
            }
        }
    }
    printf("\nBizi tercih ettiginiz icin tesekkur ederiz:)");
    return 0;
}
