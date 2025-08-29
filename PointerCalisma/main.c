#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*int main()
{
    int a;
    int *ip;
    printf("Bir sayi giriniz: ");
    scanf(" %d", &a);
    ip=&a;
    //ip++; Adresi arttiriyor
    printf("Sayinin adresi: %d", ip);

    return 0;
}*/

    /*int a, b, toplam;
    int *ip, *ic;
    printf("Birinci sayiyi giriniz: ");
    scanf(" %d", &a);
    printf("Ikinci sayiyi giriniz: ");
    scanf(" %d", &b);
    ip=&a;
    ic=&b;
    toplam=*ip+*ic;
    printf("Toplam: %d", toplam);*/

    //////////////////////////////////////////////////
/*int main()
{
    int a=5;
    int b=6;
    int *pa, *pb;
    //int temp;
    printf("Birinci halleri: a=%d\n b=%d\n", a,b);
    pa=&a;
    pb=&b;
    return 0;
}*/

    /*temp=*ip;
    *ip=*ic;
    *ic=temp;*/

    /*printf("Ikinci halleri: a=%d\n b=%d\n", swap(a,b));
    return 0;
}

int swap(int a, int b)
{
    int temp;
    temp =a;
    a=b;
    b=temp;

    return(*pa, *pb);
}*/

/*int main()
{
    int Array[4]={18, 19, 20, 42};
    int *ip;

    for(int i=0; i<4;i++)
    {
        ip=&Array[i];
        printf("%d. elemanin adresi: %d\t elemanin degeri: %d\n", i, ip, *ip);
    }
    return 0;
}*/

/*int main()
{
    int dizi=2;
    int *ip;

    for(int i=0; i<6; i++)

        printf("%d. elemani giriniz:", i+1);
        scanf("%d", &dizi[i]);
    }
    ip=&dizi;
    printf("Value of third element: %d \nAddress of third element: %d\n", *ip, ip);
    printf("---New---\n");
    printf("Value of third element: %d \nAddress of third element: %d\n", (*ip)++, ip++);
}*/

/*void swap(int *ip, int *ic)
{
    int temp;
    temp=*ip;
    *ip=*ic;
    *ic=temp;
}

int main()
{
    int number1=5;
    int number2=6;
    swap(&number1, &number2);
    printf("number1=%d\n", number1);
    printf("number2=%d\n", number2);

    return 0;
}*/

/*void AddOne(int *ip)
{
    (*ip)++;
}

int main()
{
    int Number=10;
    int *ip;
    ip=&Sayi;

    printf("Number: %d \tAddress of number: %d", *ip, ip);

    AddOne(ip);

    printf("\n\n\nNEW VALUE OF NUMBER: \n\n\n");
    printf("Number: %d \tAddress of number: %d\n\n\n", *ip, ip);
}*/

/*int main()
{
    int array[5]={1,2,3,4,5};
    int *ip;
    int toplam=0, ort;

    for(int i=0;i<5;i++)
    {
        ip=&array[i];
        toplam+= (*ip);
    }
    ort=toplam/5;

    printf("Ortalama: %d", ort);

    return 0;
}*/

//Level_2
/*int main()
{
    //int dizi[5]={1,8,3,12,9};
    int *pmat;
    int matris[3][3]={{0,7,4},{6,2,11},{15,18,22}};
    pmat=&matris;

    printf("matris tuttugu adres: %d, pmat tuttugu adres: %d \n", matris, pmat);
    printf("matris deger: %d, pmat deger: %d \n", *matris, *pmat);

    //printf("Dizi tuttugu adres: %d, pdizi tuttugu adres: %d \n", dizi, pdizi);
    //printf("Dizi deger: %d, pdizi deger: %d\n", *dizi, *pdizi);
    //printf("Dizi tuttugu adres: %d, pdizi tuttugu adres: %d \n", dizi+1, pdizi+1);
    //printf("Dizi deger: %d, pdizi deger: %d\n", *(dizi+5), *(pdizi+3));


    return 0;
}*/

/*int main()
{
    char *p="Programlama";
    char s[20]="Programlama";

    printf("p tuttugu adres: %d, s tuttugu adres: %d \n", p,s);
    printf("%s \n\n%s\n\n", p, s);
    return 0;
}*/

/*int check_vowel(char);
int main()
{
    char str[100], *temp, result[100], *pointer, ch;
    printf("Enter a string\n");
    gets(str);
    pointer=result;
    while(*temp)
    {
        ch=*temp;
        if(!check_vowel(ch))
        {
            *pointer=ch;
            pointer++;
        }
        temp++;
    }
    *pointer='\0';
    printf("String after removing vowel is \"%s\"\n", result);
    return 0;
}

int check_vowel(char)
{

}*/

//Pointers variable types and values variable types have to same each other.

/*int main ()
{
    int x=7, a=5;
    int* ptr;
    ptr=&x;
    printf("int: %d\n", sizeof(int));//Kac byte yer ayirdigini ispatlama
    printf("x's address: %x \n value of x: %d", &x, x);//Hexadecimal olarak ramdeki adresi göstermek icin x kullanilir.
    printf("\n\naddres of ptr: %d", &ptr);//Pointers is variable too.
    return 0;
}*/

//Char pointer
/*int main()
{
    char c='f';
    char* t;
    t=&c;
    printf("c's address and value is write with use only c:\n");
    printf("c: %c\n", c);
    printf("c's address is: %c\n\n", &c);
    printf("c's address and value is write with use only pointer:\n");
    printf("c: %c\n", *t);
    printf("c's address is: %c\n\n", t);

    return 0;
}*/

/*int main()
{
    int x=7;
    int* y=&x;
    int* z=&x;
    printf("y: %d\n", *y);
    //*y=18;
    printf("z: %d\n", *z);
    return 0;
}*/

/*double getSquare(double *ptr);

int main()
{
    double number, result;

    printf("Please enter a number: ");
    scanf("%lf", &number);

    result=getSquare(&number);

    printf("Square of number: %.2f\n\n", result);
    printf("Address of number: %d\n\n", &number);
    printf("Address of square: %d\n\n", &result);

    return 0;
}
double getSquare(double *ptr)
{
    return ((*ptr)*(*ptr));
}*/

//Sayinin kokunu bulma
/*float* squareRoot(float* ptr);
int main()
{
    float number;
    float* ptr;

    ptr=&number;

    printf("Please enter a number: ");
    scanf(" %f", &number);

    ptr=squareRoot(ptr);
    printf("Square root of the number: %.2f\n\n", *ptr);
    return 0;
}

float* squareRoot(float* ptr)
{
    *ptr=sqrt(*ptr);
    return ptr;
}*/

/*int main()
{
    char harfler[5]={'a','b','c','d','e'};

    printf("Ilk eleman: %c \nIlk elemanin adresi: %c", harfler[1], &harfler[1]);
    return 0;
}*/

/*int main()
{
    int numbers[6]={1,7,19,23,5,11};

    printf("Previous state:\n");
    printf("----------------------\n");
    for(int i=0;i<6;i++)
    {
        printf("numbers[%d]:%d\n",i,numbers[i]);
    }

    myArray(numbers);

    printf("\nNext status:\n");
    printf("----------------------\n");
    for(int i=0;i<6;i++)
    {
        printf("numbers[%d]:%d\n",i,numbers[i]);
    }

    return 0;
}
void myArray(int* numbers)
{
    for(int j=0;j<6;j++)
    {
        *(numbers+j)*=3;
    }
}*/

//Harf Sirasi Degistirme
/*void characterScroll(char*,int);
int main()
{
    char Word[7]={'Y','a','z','i','l','i','m'};
    int size=sizeof(Word)/sizeof(Word[0]);
    characterScroll(Word,size);

    return 0;
}
void characterScroll(char* Word,int size)
{
    int i=0, j=0;
    for(i=0;i<size+1;i++)
    {
        for(j=i;j<=size;j++)
        {
            printf("%c", *(Word+j));
        }
        for(j=0;j<i;j++)
        {
            printf("%c", *(Word+j));
        }
        printf("\n");
    }
}*/
