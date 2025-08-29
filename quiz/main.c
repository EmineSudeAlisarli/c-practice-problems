#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Dizi[4][3]={{25,17,8},{-5,38,52},{16,1,66},{13,28,5}};
    int i, j, k;

    int Satir=sizeof(Dizi)/sizeof(Dizi[0]);
    int Sutun=sizeof(Dizi[0])/sizeof(Dizi[0][0]);
    int En_Buyuk_Deger=Dizi[0][0];
    int Dizi_Top=0;
    int Dizi_Ort=0;
    int Asal_Eleman=2;

    printf("Dizinin ilk hali:\n ");
    for(i=0; i<Satir; i++)
    {
        for(j=0; j<Sutun; j++)
        {
            printf(" %d", Dizi[i][j]);
            Dizi_Top+=Dizi[i][j];
            Dizi_Ort=Dizi_Top/(Satir*Sutun);
            if(Dizi[i][j]>Dizi[0][0])
            {
                En_Buyuk_Deger=Dizi[i][j];
            }
        }
        printf("\n");
    }
    Dizi_Ort=0;
    Dizi_Top=0;

    printf("\nDizinin ortalamasi: %d", Dizi_Ort);

    printf("\nDizinin yeni hali:\n ");
    for(i=0;i<Satir;i++)
    {
        for(j=0;j<Sutun;j++)
        {
            if(Dizi[i][j]<0 || Dizi[i][j]==0 || Dizi[i][j]==1)
            {
                Dizi[i][j]=2;
            }
        int kontrol=0;
        for(k=0;k<En_Buyuk_Deger;k++)
        {
            if(Dizi[i][j]%k==0)
            {
                kontrol=1;
            }
            if(kontrol==0 && Dizi[i][j]>0)
            {
                Asal_Eleman
            }
        }
    Dizi_Top+=Dizi[i]








            printf(" %d", Dizi[i][j]);
        }
        printf("\n");
    }
    return 0;
}
