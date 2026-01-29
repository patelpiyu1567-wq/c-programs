// 3.12 Write a C program that uses the pointer increment operations to demonstrate the scale factor.

#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';

    int *ip;
    float *fp;
    char *cp;

    ip = &a;
    fp = &b;
    cp = &c;

    printf("Initial addresses:\n");
    printf("int pointer   = %p\n", (void *)ip);
    printf("float pointer = %p\n", (void *)fp);
    printf("char pointer  = %p\n", (void *)cp);

    ip++;
    fp++;
    cp++;

    printf("\nAfter incrementing pointers:\n");
    printf("int pointer   = %p\n", (void *)ip);
    printf("float pointer = %p\n", (void *)fp);
    printf("char pointer  = %p\n", (void *)cp);

    return 0;
}

