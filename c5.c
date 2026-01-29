// Write a program that reads a file containing integers and appends at its end the sum of all the intergers.

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a, b, sum;

    if (argc != 3)
    {
        printf("Usage: add num1 num2");
        return 1;
    }

    a = atoi(argv[1]);
    b = atoi(argv[2]);
    sum = a + b;

    printf("\n a = %d", a);
    printf("\n b = %d", b);
    printf("\n a + b = %d", sum);

    return 0;
}
