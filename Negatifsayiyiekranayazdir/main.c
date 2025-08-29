#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayi;
    printf("Bir sayi giriniz: \n");
    scanf("%d", &sayi);
    if(sayi<0){
        printf("Girilen sayi negatif");
    }
    return 0;
}
