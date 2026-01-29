// 4.15 Write a program to read integers from a file using the fscanf() function, calculate the square of each integer, and store the results in another file.

#include <stdio.h>

int main()
{
    FILE *in, *out;
    int num;

    in = fopen("data1.txt","r");
    if (in == NULL)
    {
        printf("Cannot open data1.txt\n");
        return 1;
    }

    out = fopen("q3.txt", "w");
    if (out == NULL)
    {
        printf("Cannot open q3.txt\n");
        fclose(in);
        return 1;
    }

    while (fscanf(in, "%d", &num) == 1)
    {
        fprintf(out, "%d\n", num * num);
    }

    printf("Squares written to q3.txt successfully.\n");

    fclose(in);
    fclose(out);

    return 0;
}
