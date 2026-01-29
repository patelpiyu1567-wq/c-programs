// 5.5 Using the macro defined in the exercise 15.4, write a program to compute the sum of all elements in an array.


#include <stdio.h>

#define SUM_ARRAY(arr, n, sum)      \
    sum = 0;                        \
    for (i = 0; i < (n); i++)       \
    {                               \
        sum += (arr)[i];            \
    }

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int n = 5;
    int sum;
    int i;   

    SUM_ARRAY(a, n, sum);

    printf("Sum = %d\n", sum);

    return 0;
}

