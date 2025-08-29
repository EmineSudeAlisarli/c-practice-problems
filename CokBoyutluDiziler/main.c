#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Iki boyutlu diziler uzerinde dongu kurma

    /*int Matris[3][3]={{1, 2, 3},{5, 6, 7},{8, 9, 10}};
    int i,j;

    for (i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf(" %d", Matris[i][j]);
        }
        printf("\n");
    }*/

    //Cok boyutlu dizi mantigi

    /*int Matris[2][3][4]={{{1,2,3,4},{4,5,6,7},{8,9,10,11}},
                        {{12,13,14,15},{16,17,18,19},{20,21,22,23}}};

    int i, j, k;

    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            for(k=0; k<4; k++)
            {
                printf(" %d", Matris[i][j][k]);
            }
            printf("\n");
        }
        printf("......................\n");
    }
    printf("\n");*/

    /*int satir, sutun;
    int i, j;

    printf("Satir bilgisini giriniz: ");
    scanf(" %d", &satir);
    printf("Sutun bilgisini giriniz: ");
    scanf(" %d", &sutun);

    int Dizi[satir][sutun];

    for(i=0 ; i<satir ; i++)
    {
        for(j=0 ; j<sutun ; j++)
        {
            printf("\n Degeriniz [%d][%d] ---> ", i, j);
            scanf(" %d", &Dizi[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<satir;i++)
    {
        for(j=0;j<sutun;j++)
        {
            printf(" %d", Dizi[i][j]);
        }
        printf("\n");
    }*/

       //Matrislerde toplama islemi

    /*int Dizi_1[2][2]={{1,2},{3,4}};
    int Dizi_2[2][2]={{5,6},{7,8}};
    int Toplam[2][2];

    int i,j;

    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            Toplam[i][j]=Dizi_1[i][j]+Dizi_2[i][j];
        }
    }

    int k, l;

    for(k=0; k<2; k++)
    {
        for(l=0; l<2; l++)
        {
            printf(" %d", Toplam[k][l]);
        }
    }*/

       //HATALII!!!!!!!!!!
       //Verilen bir matristeki satir toplamlarini A dizisine , sutun toplamlarini B dizisine aktaran ve matristeki tum sayilari toplama

    int Dizi[2][2]={{1,2},{3,4}};
    int A[2], B[2], C;

    int i,j;

    for(i=0;i<2;i++)
    {
        A[i]=0;
        for(j=0;j<2;j++)
        {
            A[i]+=Dizi[i][j];
            B[j]+=Dizi[i][j];
            C+=Dizi[i][j];
        }
    }

    printf("Satir toplamlari:\n");
    for (i = 0; i < 2; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    printf("Sutun toplamlari:\n");
    for (i = 0; i < 2; i++) {
        printf("%d ", B[i]);
    }
    printf("\n");

    printf("Tum elemanlarin toplami: %d\n", C);



    return 0;
}
