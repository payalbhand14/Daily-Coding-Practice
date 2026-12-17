// calculate paper size A0 to A4

#include<stdio.h>

int main()
{
    int ht0, ht1, ht2, ht3, ht4;
    int wd0, wd1, wd2, wd3, wd4;

    ht0 = 1189; wd0 = 841;
    printf("Size A0 paper heigth : %d and width : %d\n", ht0, wd0);

    ht1 = wd0; wd1 = ht0 / 2;
    printf("Size A1 paper heigth : %d and width : %d\n", ht1, wd1);

    ht2 = wd1; wd2 = ht1 / 2;
    printf("Size A2 paper heigth : %d and width : %d\n", ht2, wd2);

    ht3 = wd2; wd3 = ht2 / 2;
    printf("Size A3 paper heigth : %d and width : %d\n", ht3, wd3);

    ht4 = wd3; wd4 = ht3 / 2;
    printf("Size A4 paper heigth : %d and width : %d\n", ht4, wd4);

    return 0;
}