#include <stdio.h>
#include <stdlib.h>

/*struct sude
{
    int yas;
    int sinif;
};

typedef struct sude
{
    int yas;
    int sinif;
}Su;*/
/*int main()
{
    char kelime[]="Merhabaag Evrenn!";
    int i=0, boyut=0;
    while(kelime[i]!='\0')
    {
        boyut++;
        i++;
    }
    printf("%d\n", boyut);
    i=0;

    //While ile yazdirma
    //while(*(kelime+i)!='\0')
    //{printf("%c", *(kelime+i));
        //i++;}

    //For ile yazdirma
    //for(int j=0;j<boyut;j++)
    //{printf("%c",*(kelime+j));}

    return 0;
}*/
/*int uzunluk_bulma(char* ptr);
int main()
{
    char Metin[100];

    puts("Bir cumle giriniz: ");
    gets(Metin);

    printf("Uzunluk:%d\n", uzunluk_bulma(Metin));

    return 0;
}
int uzunluk_bulma(char* ptr)
{
    int i=0;
    while (ptr[i]!='\0')
    { i++; }
    return i;
}*/
/*int main()
{
    char Mesaj[100];

    puts("Bir cumle giriniz: ");
    gets(Mesaj);
    printf("%d kelime vardir.", KacKelimeVar(Mesaj));

    return 0;
}
int KacKelimeVar(char* ip)
{
    int i=0, kelime=1;
    while(ip[i]!='\0')
    {
        if(ip[i]==' ')
        {
            kelime++;
        }
        i++;
    }
    return kelime;
}*/
/*int Harf(char* ip)

{
    int i=0, bosluk=0;
    int harf=0;
    while(ip[i]!='\0')
    {
        if(ip[i]==' ')
        {
            bosluk++;
        }
        i++;
    }
    harf=i-kelime;
    return harf;
}
int main()
{
    char cumle[100];
    puts("Bir cumle giriniz: ");
    gets(cumle);
    printf("%d tane harf vardýr.", Harf(cumle));

    return 0;
}*/
int main()
{
    char Harfler[5][5]={{'a','b','c','d','e'},{'f','g','h','i','j'},{'k','l','m','n','o'},{'p','r','s','t','u'},{'v','y','z','w','x'}};
    char cumle[100];
    char* ip;
    int harf=0;
    int i=0;

    puts("Bir cumle giriniz: ");
    gets(cumle);

    ip=&cumle;

    while(*(ip+i)!='\0')
    {
        i++;
        for(int j=0;j<i;j++)
        {
            for(int k=0;k<j;k++)
            {
                if(*(ip+i)==Harfler[j][k])
                {
                    harf++;
                    printf("%c harfi mevcuttur ve %d kadardir\n", *(ip+i), harf);
                }}}}
    return 0;
}
