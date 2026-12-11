// conversion of tempertaure in fahrenheit into cntigrade

#include<stdio.h>

int main()
{
    float fr, cent;

    printf("Enter the tempreture in fahrenheit :\n");
    scanf("%f",&fr);

    cent = 5.0 / 9.0 * (fr - 32);

    printf("Temperature in cnetigrade : %f\n",cent);
    return 0;

}