// calculate the area nad circumference of circle

#include<stdio.h>

int main()
{
    int r;
    float area, circum;

    printf("Enter radius of circle :");
    scanf("%d",&r);

    area = 3.14 * r * r; 
    printf("Area of circle :%f\n",area);

    circum = 2 * 3.14 * r; 
    printf("Circumference of circle :%f\n",circum);

    return 0;
}