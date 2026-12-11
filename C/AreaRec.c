// claculate the perimeter and area of rectangle 

#include<stdio.h>

int main()
{
    int l, b, r, area, perimeter;

    printf("Enter length and breadth of rectangle :");
    scanf("%d%d",&l,&b);

    area = l * b;
    printf("Area of rectangle : %d\n",area);

    perimeter = 2 * (l + b);
    printf("perimeter of rectangle :%d\n",perimeter);

}