//5.9 Write a simple C program to demonstrate how a user-created file in included in a C program.

#include <stdio.h>
#include "myfile.h"

int square(int x)
{
    return x * x;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Square = %d\n", square(n));

    return 0;
}

