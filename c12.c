// 4.12 Write a program to read integers from a file using the getw() function and write those integers in reverse order into another file using the putw() function.

#include <stdio.h>

int main()
{
    FILE *in, *out;
    int arr[5], i;
    int nums[] = {10, 20, 30, 40, 50};

    in = fopen("input.tx", "wb");

    for (i = 0; i < 5; i++)
    {
        putw(nums[i], in);
    }

    fclose(in);

    in = fopen("input.tx", "rb");

    for (i = 0; i < 5; i++)
    {
        arr[i] = getw(in);
    }

    fclose(in);

    out = fopen("output.dat", "wb");

    for (i = 4; i >= 0; i--)
    {
        putw(arr[i], out);
    }

    fclose(out);

    printf("Reversed integers: ");

    for (i = 4; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
