#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

       //Dizi Mantigi

    /*int benimDizim[]={25, 50, 75, 100};
    benimDizim[0] = 33;

    printf(" %d", benimDizim[0]);*/

       //Diziler uzerinden dongu kurma

    /*int benimDizim[] = {25, 50, 75, 100};

    int i;
    for(i=0;i<4 ; i++)
    {
        printf(" %d\n", benimDizim[i]);
    }*/

       //Karakter tipinde dizi olusturma

    /*char Sehir[]="ankara";
    printf("%s",Sehir);
    printf("\n%c",Sehir[0]);
    printf("\n%c",Sehir[4]);*/

       //Bir dizinin en buyuk degerini bulma

    /*int benimDizim[] = {3, 8, 1, 7, 2, 9, 5, 4};
    int en_buyuk_deger = benimDizim[0];
    int konum = 0;

    int boyut = sizeof (benimDizim) / sizeof (benimDizim[0]);

    for (int indeks = 0; indeks < boyut; indeks++)
    {
        if(benimDizim[indeks] > en_buyuk_deger)
        {
            en_buyuk_deger = benimDizim[indeks];
            konum = indeks;
        }
    }

    printf("Dizinin en buyuk elemani, %d indeksli konumda bulunan %d degeridir.\n", konum, en_buyuk_deger);*/

       //Bir dizinin arasina eleman ekleme
    /*int eklenecek_sayi, eklenecek_indeks;
    int Matris[]={3,4,1,9,6,5,8};
    int boyut=sizeof (Matris) / sizeof(Matris[0]);

    for(int i = 0; i<boyut; i++)
    {
        printf(" %d\n", Matris[i]);
    }

    printf("Diziye eklenicek sayiyi giriniz: ");
    scanf(" %d", &eklenecek_sayi);
    printf("Sayinin hangi indekse eklenicegini seciniz: ");
    scanf(" %d", &eklenecek_indeks);

    for(int i=boyut-1; i>eklenecek_indeks; i--)
    {
        Matris[i]=Matris[i-1];
    }
    Matris[eklenecek_indeks]=eklenecek_sayi;

    for(int i=0; i<boyut; i++)
    {
        printf(" %d", Matris[i]);
    }*/

       //Dizi ile karakter yazdirma
    /*char isim[]="emine sude";
    printf(" %s\n\n", isim);

    printf(" %c\n", isim[4]);
    printf(" %c\n", isim[6]);*/

       //Kullanicidan dizinin uzunlugunu al(n). n adet sayi al ve bunlari ters bir sekilde yazdir.
    /*int dizinin_boyutu;

    printf("Dizinin boyutunu belirleyiniz: ");
    scanf(" %d", &dizinin_boyutu);

    int Dizi[dizinin_boyutu--];

    for (int i=0; i<=dizinin_boyutu; i++)
    {
        printf("%d .sayiyi giriniz: ", i+1);
        scanf(" %d", &Dizi[i]);
    }

    printf("Dizinin tersten yazilisi: ");
    for (int i=dizinin_boyutu; i>=0; i--)
    {
        printf(" %d", Dizi[i]);
    }*/

       //Dizinin elemanlarinin toplami

    /*int Dizi[5]={4, 98, 64, 2, 14};
    int toplam, i;

    for (i=0; i<5; i++)
    {
        printf("Dizinin %d ninci elemani: %d\n", i+1, Dizi[i]);
        toplam+=Dizi[i];
    }
    printf("Dizinin elemanlari toplami: %d", toplam);*/

       //Bir dizinin elemanlari toplamini baska bir diziye koplayalama

    /*int dizi_uzunlugu;
    int n;

    printf("\nDizi uzunlugunu giriniz: ");
    scanf(" %d", &dizi_uzunlugu);

    n=dizi_uzunlugu;
    int Asil_Dizi[n];
    int Kopya_Dizi[n];

    int i=0;

    while (n>0)
    {
        printf(" %d. elemani giriniz:\n", i+1);
        scanf(" %d", &Asil_Dizi[i]);
        i++;
        n--;
    }

    for(i = 0; i<dizi_uzunlugu;i++)
    {
        Kopya_Dizi[i]=Asil_Dizi[i];
    }

    printf("\nKopya dizi icerigi: \n");

    for(i=0;i<dizi_uzunlugu;i++)
    {
        printf("%d", Kopya_Dizi[i]);
    }*/

       //Kullanicidan alinan dizi elemanlari içinde tekrar eden sayilari ekrana veren kod

    /*int dizinin_uzunlugu;

    printf("Dizinin uzunlugunu giriniz: ");
    scanf(" %d", &dizinin_uzunlugu);

    int n;
    n=dizinin_uzunlugu;

    int Dizi[n];
    int Kopya_Dizi[n];
    int TekrarEdenElemanSayisi[n]=0;
    int i=0;

    while(n>0)
    {
        printf("%d. dizi elemanini giriniz: \n", i+1);
        scanf(" %d", &Dizi[i]);
        i++;
        n--;
    }
    for(i=0;i<dizinin_uzunlugu;i++)
    {
        Kopya_Dizi[i]=Dizi[i];
        TekrarEdenElemanSayisi[i]=1;
    }
    for(i=0;i<dizinin_uzunlugu;i++)
    {
        for(int j=0; j<dizinin_uzunlugu;j++)
        {
            if(i!=j)
            {
                if(Dizi[i]==Kopya_Dizi[j])
                {
                    TekrarEdenElemanSayisi[i]=TekrarEdenElemanSayisi[i]+1;
                }
            }
        }
    }
    for(i=0; i<dizinin_uzunlugu;i++)
    {
        printf("%d elemani tekrar sayisi: %d\n", Dizi[i], TekrarEdenElemanSayisi[i]);
    }*/

       //Kullanicidan alinan dizi elemanlarindan tekrar etmeyenleri tek adet olanlari ekrana yazdir

    /*int Dizinin_Uzunlugu;
    printf("Dizinin uzunlugunu giriniz: ");
    scanf(" %d", &Dizinin_Uzunlugu);

    int n;
    n=Dizinin_Uzunlugu;
    int Dizi[n];
    int i=0;

    int KopyaDizi[n];
    KopyaDizi[n]=Dizi[n];

    while(n>0)
    {
        printf("%d. elemani giriniz:\n", i+1);
        scanf(" %d", &Dizi[i]);
        i++;
        n--;
    }

    printf("Dizi elemanlari:\n");

    for(i=0;i<Dizinin_Uzunlugu;i++)
    {
        int eleman = Dizi[i];

		int bulunmaSayisi = 0;

		for(int j = 0; j < Dizinin_Uzunlugu; j++) {

			if(Dizi[j] == eleman) {

				bulunmaSayisi++;
			}
		}

		if(bulunmaSayisi == 1) {

			printf("unique eleman: %d\n" , eleman);
		}
    }*/

       //RANDOM KOMUTU ORNEGI

    /*int i, dice, HowMany[7]={0,0,0,0,0,0,0};
    srand(time(NULL));
    for(i=1;i<=100;i++)
    {
        dice=rand()%6+1; //1-6 arasi rastgele sayi
        HowMany[dice]++;
    }
    printf("Zar numarasi\t Kac defa geldi\n ");
    for(i=1;i<7;i++)
    {
        printf("%d\t\t%d\n", i,HowMany[i]);
    }*/

       //Girilen elemanlari tersten yazdiran kod
    /*int Array[7];
    int K_Array[7];
    int i;

    printf("Dizi elemanlarini giriniz:\n ");
    for(i=0;i<7;i++)
    {
        scanf(" %d", &Array[i]);
    }
    printf("\n Siralama: ");
    for(int i=0;i<7;i++)
    {
        printf(" %d", Array[i]);
    }
    printf("\n Tersten yazimi: ");
    for(i=6;i>=0;i--)
    {
        printf(" %d", Array[i]);
    }*/

       //Kullanicidan alinan kelime icerisinde girilen harf var mi kontrol

    /*char Metin[20];
    char Aranacak_Harf[1];
    int i=0, sayac=0;
    int kontrol=0;
    int Harf_Sayaci=0;
    printf("Bir kelime giriniz(en fazla 20 harf): ");
    scanf(" %s", Metin);
    printf("Aranacak harfi giriniz: ");
    scanf(" %c", &Aranacak_Harf);

    while(Metin[i]!='\0')
    {
        sayac++;
        i++;
    }
    for(i=0; i<sayac; i++)
    {
        if(Metin[i]==Aranacak_Harf[0])
        {
            kontrol=1;
            Harf_Sayaci++;
        }
    }
    if(kontrol==1)
    {
        printf("Harf mevcuttur\n");
        printf("Harfin bulunma miktari: %d", Harf_Sayaci);
    }
    else
    {
        printf("Harf mevcut degildir");
    }*/

    return 0;
}
