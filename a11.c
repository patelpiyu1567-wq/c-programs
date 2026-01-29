// 2.11 Write a function that can be called to find the largest element of an m by n matrix.

#include <stdio.h>

int largest(int a[10][10], int m, int n)
{
    int i, j;
    int max = a[0][0];

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (a[i][j] > max)
            {
                max = a[i][j];
            }
        }
    }
    return max;
}

int main()
{
    int a[10][10];
    int m, n, i, j, result;

    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &m, &n);

    if (m > 10 || n > 10)
    {
        printf("Rows and columns must be <= 10\n");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    result = largest(a, m, n);
    printf("Largest element = %d\n", result);

    return 0;
}

