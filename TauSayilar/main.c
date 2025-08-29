#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Tau_Dizisi[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int Satir=sizeof(Tau_Dizisi)/sizeof(Tau_Dizisi[0]);
    int Sutun=sizeof(Tau_Dizisi[0])/sizeof(Tau_Dizisi[0][0]);
    int i, j, k;
    int Tau_Sayaci=0;
    float Tau_Ortalamasi=0;

    for(i=0;i<Satir;i++)
    {
        for(j=0;j<Sutun;j++)
        {
            printf(" %d", Tau_Dizisi[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<Satir;i++)
    {
        for(j=0;j<Sutun;j++)
        {
            int sayi=Tau_Dizisi[i][j];
            int bolen_sayisi=0;
            for(k=1;k<=sayi;k++)
            {
                if(sayi%k==0)
                {
                    bolen_sayisi++;
                }
            }
            if(sayi%bolen_sayisi==0)
            {
                Tau_Sayaci++;
                printf(" %d(satir:%d, sutun:%d)\n", sayi, i+1, j+1);
                Tau_Ortalamasi+=sayi;
                Tau_Dizisi[i][j]=-1;
            }
        }
    }
    Tau_Ortalamasi=Tau_Ortalamasi/Tau_Sayaci;
    printf("Tau ortalamasi: %.2f\n", Tau_Ortalamasi);
    printf("Var olan tau sayisi: %d\n", Tau_Sayaci);
    for(i=0; i<Satir; i++)
    {
        for(j=0; j<Sutun; j++)
        {
            printf(" %d", Tau_Dizisi[i][j]);
        }
        printf("\n");
    }
    return 0;
}
