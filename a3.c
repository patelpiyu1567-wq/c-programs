// 2.3 Use recursive function calls to evaluate.

#include <stdio.h>

float poly(float a[], int n, float x)
{
    if (n == 0)
    {
        return a[0];
    }

    return poly(a, n - 1, x) * x + a[n];
}

int main()
{
    int n, i;
    float x, result;
    float a[20];

    printf("Enter order of polynomial: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++)
    {
        printf("Enter coefficient a%d: ", i);
        scanf("%f", &a[i]);
    }

    printf("Enter value of x: ");
    scanf("%f", &x);

    result = poly(a, n, x);

    printf("Result = %.2f\n", result);

    return 0;
}

           

