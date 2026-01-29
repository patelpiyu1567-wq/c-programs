// 3.9 Write a function (using a pointer parameter) that reverses the elements of a given array.

#include <stdio.h>

void reverseArray(int *arr, int n)
{
    int i;
    int temp;

    for (i = 0; i < n / 2; i++)
    {
        temp = *(arr + i);
        *(arr + i) = *(arr + n - i - 1);
        *(arr + n - i - 1) = temp;
    }
}

int main()
{
    int arr[20];
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    reverseArray(arr, n);

    printf("Array after reversing:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

