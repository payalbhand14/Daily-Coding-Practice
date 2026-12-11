// sum of digit 5 numbers 

#include<stdio.h>

int main()
{
    int iDigit , iNo , num;
    int Sum = 0;

    printf("Enter a 5 digit number:\n");
    scanf("%d",&iDigit);

    num = iDigit % 10;
    iNo  = iDigit / 10;
    Sum = Sum + num;

    num = iNo % 10;
    iNo  = iNo / 10;
    Sum = Sum + num;

    num = iNo % 10;
    iNo  = iNo / 10;
    Sum = Sum + num;

    num = iNo % 10;
    iNo  = iNo / 10;
    Sum = Sum + num;

    num = iNo % 10;
    iNo  = iNo / 10;
    Sum = Sum + num;

    printf("Sum of 5 digits of %d is : %d\n",iDigit,Sum);

    return 0;
}