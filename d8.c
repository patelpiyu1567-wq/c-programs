// 5.8 Write a program to illustrate the use of stringizing operator

#include <stdio.h>

#define SHOW(x) printf(#x " = %d\n", x)

int main()
{
    int a = 10;
    int b = 25;

    SHOW(a);
    SHOW(b);
    SHOW(a + b);

    return 0;
}

