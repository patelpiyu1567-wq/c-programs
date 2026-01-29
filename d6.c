// 5.6 Write symbolic constants for the binary arithmetic operators +, –, * and /. Write a short program to illustrate the use of these symbolic constants.

#include <stdio.h>

#define ADD +
#define SUB -
#define MUL *
#define DIV /

int main()
{
    int a = 20;
    int b = 5;

    printf("Addition = %d\n", a ADD b);
    printf("Subtraction = %d\n", a SUB b);
    printf("Multiplication = %d\n", a MUL b);
    printf("Division = %d\n", a DIV b);

    return 0;
}

