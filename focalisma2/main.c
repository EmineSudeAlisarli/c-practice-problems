#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*int i;
    int sayac=0;
    int sayi;
    printf("Bir sayi giriniz: ");
    scanf(" %d", &sayi);
    for(i=1;i<=sayi;i++)
    {
        sayac=sayac+i;
    }
    printf("Sayac= %d", sayac);*/

    /*Girilen sayinin faktoriyelini bulma
    int i;
    int sayi, faktoriyel=1;

    printf("Bir sayi giriniz: ");
    scanf(" %d", &sayi);
    for(i=1;i<=sayi;i++)
    {
        faktoriyel=faktoriyel*i;
    }
    printf("Faktoriyel degeriniz: %d", faktoriyel);*/

    /*Girilen araliktaki tum sayilarin toplami
    int alt_sinir, ust_sinir;
    int i;
    int toplam=0;

    printf("Bir alt sinir giriniz: ");
    scanf(" %d", &alt_sinir);
    printf("Bir üst sinir giriniz: ");
    scanf(" %d", &ust_sinir);

    for(i=alt_sinir;i<=ust_sinir;i++)
    {
        toplam+=i;
    }
    printf("Sayilarin toplami: %d", toplam);*/

    /*Girilen sayiya kadar olan tum tek ve cift sayilari yazdirma
    int ust_sinir;
    int i;
    printf("Ust siniri giriniz: ");
    scanf(" %d", &ust_sinir);

    for(i=1; i<=ust_sinir; i++)
    {
        if(i%2==0)
        {
            printf(" %d cift sayidir.\n", i);
        }
        else
        {
            printf(" %d tek sayidir.\n", i);
        }
    }*/

    /*Girilen sayinin tum carpanlarini bulma
    int sayi;
    int i;

    printf("Carpanlari bulunacak sayiyi giriniz: ");
    scanf(" %d", &sayi);

    for(i=1;i<=sayi;i++)
    {
        if(sayi%i==0)
        {
            printf("Sayinin carpanlari: %d\n", i);
        }
    }*/

    /*Carpým tablosu olusturma

    int sayi;
    int i;
    printf("Carpým tablosunun olusturulmasýný istediginiz sayiyi giriniz: ");
    scanf(" %d", &sayi);

    for(i=0;i<=10; i++)
    {
        printf(" %d * %d = %d\n", sayi, i, (sayi*i));
    }*/

    //Break Komutu

    /*int i;

    for (i=1; i<=10; i++)
    {
        if(i==4)
        {
         continue;
        }
        printf(" %d\n", i);
    }*/
    //Continue Komutu

    /*int i;

    for (i=1; i<=10; i++)
    {
        if(i==4)
        {
         continue;
        }
        printf(" %d\n", i);
    }*/

    return 0;
}
