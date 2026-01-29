// 16 Write a C program that prints the size of a structure data type.

#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct student s;

    printf("Size of structure student = %lu bytes\n", sizeof(s));

    return 0;
}


