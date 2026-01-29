// 3.1 Write a program using pointers to read in an array of integers and print its elements in reverse order.

#include <stdio.h>

int main()
{
    int arr[10];
    int i, n;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = arr;

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }

    printf("Elements in reverse order:\n");
    for (i = n - 1; i >= 0; i--)
    {
        printf("%d \n", *(ptr + i));
    }

    return 0;
}

