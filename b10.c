// 3.10 Write a function (using pointer parameters) that compares two integer arrays to see whether they are identical. The function returns 1 if they are identical, 0 otherwise.

#include <stdio.h>

int compareArrays(int *a, int *b, int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (*(a + i) != *(b + i))
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int a[20], b[20];
    int n, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements of first array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter elements of second array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    result = compareArrays(a, b, n);

    if (result == 1)
    {
        printf("Both arrays are identical\n");
    }
    else
    {
        printf("Arrays are not identical\n");
    }

    return 0;
}

