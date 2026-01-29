#include <stdio.h>

void multiply(int a[10][10], int b[10][10], int c[10][10], int m, int n)
{
    int i, j, k;

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < m; j++)
        {
            c[i][j] = 0;
            for (k = 0; k < n; k++)
            {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }
}

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int m, n, i, j;

    printf("Enter m and n: ");
    scanf("%d %d", &m, &n);

    printf("Enter matrix A (%d x %d):\n", m, n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter matrix B (%d x %d):\n", n, m);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    multiply(a, b, c, m, n);

    printf("Result matrix (%d x %d):\n", m, m);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
// 2.12 Write a function that can be called to compute the product of two matrices of size m by n andn by m. The main function provides the values for m and n and two matrices
