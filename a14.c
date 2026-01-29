// 2.14 Develop a top-down modular program that will perform the following tasks:
//(a) Read two integer arrays with unsorted elements.
// (b) (b) Sort them in ascending order
//(c) (c) Merge the sorted arrays
//(d) (d) Print the sorted list
//Use functions for carrying out each of the above tasks. The main function should have only function calls.

#include <stdio.h>

void read(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
}

void sort(int a[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

void merge(int a[], int b[], int c[], int n1, int n2)
{
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2)
    {
        if (a[i] < b[j])
        {
            c[k++] = a[i++];
        }
        else
        {
            c[k++] = b[j++];
        }
    }

    while (i < n1)
    {
        c[k++] = a[i++];
    }

    while (j < n2)
    {
        c[k++] = b[j++];
    }
}

void print(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main()
{
    int a[50], b[50], c[100];
    int n1, n2;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    printf("Enter elements of first array:\n");
    read(a, n1);

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    printf("Enter elements of second array:\n");
    read(b, n2);

    sort(a, n1);
    sort(b, n2);

    merge(a, b, c, n1, n2);

    printf("Merged sorted array:\n");
    print(c, n1 + n2);

    return 0;
}

