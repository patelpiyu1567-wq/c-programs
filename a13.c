// 2.13 Design and code an interactive modular program that will use functions to a matrix of m by n size, compute column averages and row averages, and then print the entire matrix with averages shown in respective rows and columns.

#include <stdio.h>

void readMatrix(int a[10][10], int m, int n)
{
    int i, j;

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void rowAvg(int a[10][10], int m, int n, float r[])
{
    int i, j;

    for (i = 0; i < m; i++)
    {
        r[i] = 0;
        for (j = 0; j < n; j++)
        {
            r[i] = r[i] + a[i][j];
        }
        r[i] = r[i] / n;
    }
}

void colAvg(int a[10][10], int m, int n, float c[])
{
    int i, j;

    for (j = 0; j < n; j++)
    {
        c[j] = 0;
        for (i = 0; i < m; i++)
        {
            c[j] = c[j] + a[i][j];
        }
        c[j] = c[j] / m;
    }
}

void display(int a[10][10], int m, int n, float r[], float c[])
{
    int i, j;

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("| %.2f\n", r[i]);
    }

    for (j = 0; j < n; j++)
    {
        printf("----");
    }
    printf("\n");

    for (j = 0; j < n; j++)
    {
        printf("%.2f ", c[j]);
    }
    printf("\n");
}

int main()
{
    int a[10][10];
    float r[10], c[10];
    int m, n;

    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter matrix elements:\n");
    readMatrix(a, m, n);

    rowAvg(a, m, n, r);
    colAvg(a, m, n, c);

    printf("Matrix with averages:\n");
    display(a, m, n, r, c);

    return 0;
}

