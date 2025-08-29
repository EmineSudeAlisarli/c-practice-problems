#include <stdio.h>
#include <stdlib.h>

//Cember

/*double pi=3.14;

double Cember_C_Hesapla(double Yaricap, double pi)
{
    double cevre;
    cevre=Yaricap*pi*2;
    return cevre;
}
double Cember_A_Hesaplama(double yaricap, double pi)
{
    double alan;
    alan=pi*(yaricap*yaricap);

    return alan;
}

int main()
{
    double yaricap;

    printf("Cemberin yari capini giriniz: ");
    scanf(" %lf", &yaricap);

    printf("Cevre: %.2lf\n", Cember_C_Hesapla(yaricap,pi));
    printf("Cemberin alani: %.2lf\n", Cember_A_Hesaplama(yaricap,pi));
}*/


//Sayi tek mi cift mi

/*int Sayi_TC(int sayi)
{
    if((sayi%2)==0 || sayi==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    int sayi;

    printf("Bir sayi giriniz: ");
    scanf(" %d", &sayi);

    if(Sayi_TC(sayi)==1)
    {
        printf("%d cifttir.\n", sayi);
    }
    else
    {
        printf("%d tektir.\n", sayi);
    }
}*/

//Sayinin kupunu alma

/*int Sayinin_kupu(int x)
{
    int sayininKupu;
    sayininKupu=x*x*x;

    return sayininKupu;
}

int main()
{
    int sayi;

    printf("Kupu hesaplanacak sayiyi giriniz: ");
    scanf(" %d", &sayi);

    printf("Sayinizin kupu: %d\n", Sayinin_kupu(sayi));

    return 0;
}*/

//Asal Bulma

/*int asal_bulma(sayi)
{
    for(int i=2; i<sayi/2; i++)
    {
        if(sayi%i==0)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    }
}

int main()
{
    int sayi;

    printf("Bir sayi giriniz: ");
    scanf(" %d", &sayi);

    if(asal_bulma(sayi)==0)
    {
        printf(" %d asal degildir.", sayi);
    }
    if(asal_bulma(sayi)==1)
    {
        printf(" %d asaldir.", sayi);
    }
}*/

//Sayinin armstrong olup olmadigini kontrol etme
/*int ArmstrongMu(int sayi)
{
    int basamak, basamakS=0;
    int geciciSayi;
    int tutucuSayi;
    geciciSayi=sayi;

    while(sayi != 0)
    {
        basamak=sayi%10;
        sayi=sayi-basamak;
        sayi=sayi/10;
        basamakS++;
    }
    sayi=geciciSayi;

    while(geciciSayi>0)
    {
        basamak=geciciSayi%10;
        geciciSayi-=basamak;
        geciciSayi/=10;
        for(int i=0; i<basamakS ; i++)
        {
            tutucuSayi=tutucuSayi*basamak;
        }
    }
    if(sayi==tutucuSayi)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    int sayi;

    printf("Bir sayi giriniz: ");
    scanf(" %d", &sayi);

    if(ArmstrongMu(sayi)==1)
    {
        printf(" %d armstrong sayidir.", sayi);
    }
    else
    {
        printf(" %d armstrong sayi degildir.", sayi);
    }
    return 0;
}*/

//Tau Sayisi
/*int tau_bul(int alt_limit, int ust_limit);

int main()
{
    int alt, ust;

    printf("Alt limiti giriniz: ");
    scanf(" %d", &alt);
    printf("Ust limiti giriniz: ");
    scanf(" %d", &ust);

    tau_bul(alt, ust);
}

int tau_bul(int alt_limit, int ust_limit)
{
    int adet=0;
    for(int i=alt_limit;i<=ust_limit;i++)
    {
        for(int j=1;j<=i;j++)
        {
            if(i%j==0)
            {
                adet++;
            }
        }
        if(i%adet==0)
        {
            printf(" %d Tau sayidir\n", i);
        }
        else
        {
            printf(" %d Tau sayi degildir.\n", i);
        }
    }
}*/
