// 3.13 Write a C program that displays the addresses and values pointed by an array of pointers.

#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int *p[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        p[i] = &a[i];
    }

    printf("Address and value using array of pointers:\n");
    for (i = 0; i < 5; i++)
    {
        printf("p[%d] points to address %p and value %d\n",
               i, (void *)p[i], *p[i]);
    }

    return 0;
}

