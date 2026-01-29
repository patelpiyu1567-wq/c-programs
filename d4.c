// 5.4 Define a macro that receives an array and the number of elements in the array as arguments. Write a program using this macro to print out the elements of an array

#include <stdio.h>

#define PRINT_ARRAY(arr, n)        \
    for (int i = 0; i < (n); i++)  \
    {                              \
        printf("%d ", (arr)[i]);   \
    }                              \
    printf("\n")

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int n = 5;

    PRINT_ARRAY(a, n);

    return 0;
}

