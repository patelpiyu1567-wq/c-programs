// Write a function that receives a sorted array of integers and an integer value, and inserts the value in its correct place.

#include <stdio.h>

void insertSorted(int *arr, int *n, int value)
{
    int i;

    for (i = *n - 1; i >= 0 && arr[i] > value; i--)
    {
        arr[i + 1] = arr[i];
    }

    arr[i + 1] = value;
    (*n)++;
}

int main()
{
    int arr[20];
    int n, i, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to insert: ");
    scanf("%d", &value);

    insertSorted(arr, &n, value);

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

