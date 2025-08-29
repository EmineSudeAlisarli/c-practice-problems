#include <stdio.h>
#include <stdlib.h>

int main()
{
    //YILDIZLARLA SEKIL CIZME

    //Kare
    /*int i;

    for (i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            printf("*");
        }
        printf("\n");
    }*/

    //Dik ucgen
    /*for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }*/

    //Ters dik ucgen

    /*for(int i=1; i<=5; i++)
    {
        for(int j=5; j>=i; j--)
        {
            printf("*");
        }
        printf("\n");
    }*/

    //Kelebek
    int i, j;
    int boyut;
    printf("Boyut giriniz: ");
    scanf(" %d", &boyut);

    for( i=1; i<=boyut; i++)
    {
        for(j=1; j<=i; j++)
        {
            printf("*");
        }
        for(j=1; j<=2*(boyut-i); j++)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    for(i=boyut; i>=1; i--)
    {
        for(j=1; j<=i; j++)
        {
            printf("*");
        }
        for(j=1; j<=2*(boyut-i); j++)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    //Klavyeden girilen en boy oranlarina göre dikdortgen olusturma

    /*int en, boy;

    printf("Dikdortgenin enini giriniz: ");
    scanf(" %d", &en);
    printf("Dikdortgenin boyunu giriniz: ");
    scanf(" %d", &boy);
    for(int i=1; i<=boy; i++)
    {
        for(int j=1; j<=en; j++)
        {
            printf("*");
        }
        printf("\n");
    }*/

    /*int boy;
    int i, j;

    printf("Dik ucgenin boyunu giriniz: ");
    scanf(" %d", &boy);

    for(i=1; i<=boy; i++)
    {
        for(j=1; j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(i=1; i<=boy; i++)
    {
        for(j=boy; j>=i; j--)
        {
            printf("*");
        }
        printf("\n");
    }*/

       //Yildizlarla H harfi yapma

    /*int Boyut;

    printf("H harfinin boyutunu giriniz: ");
    scanf(" %d", &Boyut);

    for(int i=1; i<=Boyut; i++)
    {
        for(int j=1; j<=Boyut; j++)
        {
            if(j==1||j==Boyut||i==((Boyut+1)/2))
            {
            printf("*");
            }
            else
            {
                printf(" ");
            }

        }
        printf("\n");
    }*/


    return 0;
}
