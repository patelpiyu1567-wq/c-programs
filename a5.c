//  2.5 The Fibonacci numbers are defined recursively as follows
         
#include <stdio.h>

int fib(int n)
{
    if (n == 0)
    {
        return 0;
    }

    if (n == 1)
    {
        return 1;
    }

    return fib(n - 1) + fib(n - 2);
}

int main()
{
    int n, i;

    printf("Enter value of n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("%d ", fib(i));
    }

    printf("\n");

    return 0;
}

