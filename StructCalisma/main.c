#include <stdio.h>
#include <stdlib.h>

/*struct Ogrenci
{
    char ad[20];
    char soyad[20];
    int numara;
    int sinif;
};
int main()
{
    struct Ogrenci ogrenci1;

    printf("Ogrencinin adini giriniz: ");
    scanf(" %s", ogrenci1.ad);
    printf("Ogrencinin soyadini giriniz: ");
    scanf(" %s", ogrenci1.soyad);
    printf("Ogrencinin numarasini giriniz: ");
    scanf(" %d", &ogrenci1.numara);
    printf("Ogrencinin sinifini giriniz: ");
    scanf(" %d", &ogrenci1.sinif);

    //struct Ogrenci ogrenci1={"emine","alisarli",19,1};

    printf("\n\n------Ogrenci Bilgileri------\n\n");
    printf("Ad: %s\n", ogrenci1.ad);
    printf("Soyad: %s\n", ogrenci1.soyad);
    printf("Numara: %d\n", ogrenci1.numara);
    printf("Sinif: %d\n\n", ogrenci1.sinif);
    return 0;
}*/
/*struct Tarih
{
    int gun;
    int ay;
    int yil;
};

int YasHesaplama(struct Tarih dogumtarihi, struct Tarih bugun)
{

    int yas;
    yas=bugun.yil-dogumtarihi.yil;

    return yas;
}

int main()
{
    struct Tarih dogumtarihi, bugun;

    printf("Dogum tarihinizi giriniz(Gun ay yil olacak sekilde): ");
    scanf(" %d %d %d", &dogumtarihi.gun, &dogumtarihi.ay, &dogumtarihi.yil);

    printf("Bugunun tarihini giriniz(Gun ay yil olacak sekilde): ");
    scanf(" %d %d %d", &bugun.gun, &bugun.ay, &bugun.yil);

    int yas = YasHesaplama(dogumtarihi, bugun);

    printf("Yasiniz: %d\n", yas);
    return 0;
}*/
/*struct SAMPLE
{
    int a;
    double b;
    char *c;
} smp={1,45.2,"Deneme"};

struct INSAN
{
    char adi_soyadi[30];
    char dogum_yeri[30];
    int no;
    int yas;
};

int main()
{
   // struct SAMPLE smp;
    printf("smp.a :%d \n",smp.a);
    printf("smp.b :%.2lf \n",smp.b);
    printf("smp.c :%c \n",smp.c[2]);

    struct INSAN ins={"Metin Oktay","Izmir",10,56};

    printf("ins.adi_soyadi :%s \n",ins.adi_soyadi);
    printf("ins.dogum_yeri :%s \n",ins.dogum_yeri);
    printf("ins.no :%d \n",ins.no);
    printf("ins.yas :%d \n",ins.yas);

    return 0;
}*/
/*struct books
{
    char* bookname;
    char* writer;
    int page;
    int year;
};

int main()
{
    //int i;
    struct books x;
    struct books* y;

    y=&x;

    x[0].bookname="Harry Potter ve Felsefe Tasi";
    x[0].writer="J.K. Rowling";
    x[0].page=238;
    x[0].year=1999;

    x[1].bookname = "The Hobbit";
    x[1].writer = "J.R.R. Tolkien";
    x[1].page = 310;
    x[1].year = 1937;

    for(i=0;i<2;i++)
    {
        printf("Book name:%s\n", x[i].bookname);
        printf("Writer:%s\n", x[i].writer);
        printf("Page:%d\n", x[i].page);
        printf("Year:%d\n", x[i].year);
    }

    return 0;
}*/
/*struct candidateInfo
//Ic ice struct
 {
     char* name;
     char* lastname;
     int age;
     int note;
     float average;
 };
 struct interview
 {
     char* interviewer;
     char* interviewDate;
     struct candidateInfo candidate;
     int interviewNote;
 };
 int main()
 {
     struct interview x;
     x.interviewer="Emine Sude";
     x.interviewDate="19.09.2003";
     x.interviewNote=92;

     x.candidate.name="Bengusu";
     x.candidate.lastname="Alisarli";
     x.candidate.age=19;
     x.candidate.note=80;
     x.candidate.average=2.59;

     printf("Mulakati yapan:%s\n", x.interviewer);
     printf("Mulakat tarihi:%s\n", x.interviewDate);
     printf("Mulakat notu:%d\n", x.interviewNote);

     printf("Adayin adi:%s\n", x.candidate.name);
     printf("Adayin soyadi:%s\n", x.candidate.lastname);
     printf("Adayin yasi:%d\n", x.candidate.age);
     printf("Adayin notu:%d\n", x.candidate.note);
     printf("Adayin Lisans ortalamasi:%.2f\n", x.candidate.average);

     return 0;
 }*/


