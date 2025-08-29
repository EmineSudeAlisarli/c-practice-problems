#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayi;

    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    if(sayi%2==0)
    {
        printf("Sayi cifttir: %d", sayi);
    }
    else
    {
        printf("Sayi tekdir: %d", sayi);
    }
    return 0;
}
