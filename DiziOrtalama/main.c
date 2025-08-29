#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Dizi[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    double DiziOrt=0;
    int DiziTop=0;
    int SatirOrt=0, SatirTop=0;
    int i, j;
    int Satir=sizeof(Dizi)/sizeof(Dizi[0]);
    int Sutun=sizeof(Dizi[0])/sizeof(Dizi[0][0]);
    for(i=0;i<Satir;i++)
    {
        for(j=0;j<Sutun;j++)
        {
            DiziTop+=Dizi[i][j];
            DiziOrt=DiziTop/(Satir*Sutun);
            if(i==0)
            {
                SatirTop+=Dizi[1][j];

            }
        }
    }
    printf("Dizi ortalamasi: %.2lf", DiziOrt);
    return 0;
}
