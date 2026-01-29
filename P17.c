// Write a C program that prints the size of a structure and union data type that have same number and type of members.

#include <stdio.h>

struct sample
{
    int a;
    float b;
    char c;
};

union sample_union
{
    int a;
    float b;
    char c;
};

int main()
{
    printf("Size of structure = %lu bytes\n", sizeof(struct sample));
    printf("Size of union = %lu bytes\n", sizeof(union sample_union));

    return 0;
}

