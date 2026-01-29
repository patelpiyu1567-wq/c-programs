// 5.10 Write a C program that uses the #error directive to stop the program execution when an error is encountered.

#include <stdio.h>

#define AGE 15

#if AGE < 18
#error Age must be 18 or above
#endif

int main()
{
    printf("Program running successfully\n");
    return 0;
}

