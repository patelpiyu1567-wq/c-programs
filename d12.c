// 5.12 Write a C program to implement a macro named NOTEQUAL that performs logical not operation.

#include <stdio.h>

#define NOTEQUAL(x) (!(x))

int main()
{
    int a = 0;
    int b = 5;

    printf("NOTEQUAL(a) = %d\n", NOTEQUAL(a));
    printf("NOTEQUAL(b) = %d\n", NOTEQUAL(b));

    return 0;
}

