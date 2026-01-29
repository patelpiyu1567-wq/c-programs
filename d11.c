// 5.11 Write a C program that uses macro substitution to compute the area of a rectangle.

#include <stdio.h>

#define AREA(l, b) ((l) * (b))

int main()
{
    int length, breadth;

    printf("Enter length and breadth: ");
    scanf("%d %d", &length, &breadth);

    printf("Area = %d\n", AREA(length, breadth));

    return 0;
}

