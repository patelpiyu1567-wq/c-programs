/*3.8 Given an array of sorted list of integer numbers, write a function to search for a particular item, using the method of binary search. And also show how this function may be used in a program. Use pointers and pointer arithmetic.
(Hint: In binary search, the target value is compared with the array’s middle element. Since
the table is sorted, if the required value is smaller, we know that all values greater than the middle element can be ignored. That is, in one attempt, we eliminate one half the list. This search can be applied recursively till the target value is found.)*/

#include <stdio.h>

int binarySearch(int *arr, int n, int key)
{
    int low = 0;
    int high = n - 1;
    int mid;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (*(arr + mid) == key)
        {
            return mid;
        }
        else if (*(arr + mid) < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int arr[20];
    int n, i, key, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    pos = binarySearch(arr, n, key);

    if (pos != -1)
    {
        printf("Element found at position %d\n", pos + 1);
    }
    else
    {
        printf("Element not found\n");
    }

    return 0;
}

