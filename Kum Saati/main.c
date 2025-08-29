#include <stdio.h>
#include <stdlib.h>

int main()
{
    int boyut;
    int i,j;
    printf("Kum saatinin boyutunu giriniz: ");
    scanf(" %d", &boyut);

    for(i=1;i<=boyut;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=2*(boyut-i);j++)
        {
            printf("*");
        }
        for(j=1;j<=i;j++)
        {
            printf(" ");
        }
        printf("\n");
    }
    for(i=boyut;i>=1;i--)
    {
        for(j=1;j<=i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=2*(boyut-i);j++)
        {
            printf("*");
        }
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
