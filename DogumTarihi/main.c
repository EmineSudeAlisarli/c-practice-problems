#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Dgun, Dyil;
    char Day[15];

    printf("Dogdugunuz gunu giriniz: ");
    scanf("%d",&Dgun);

    printf("Dogdugunuz ayi giriniz: ");
    scanf("%s",Day);

    printf("Dogdunuz yili giriniz: ");
    scanf("%d",&Dyil);

    printf("Dogum tarihiniz: ");
    printf("%d \\ %s \\ %d", Dgun,Day,Dyil);

    return 0;
}
