// 4.2 Two files DATA1 and DATA2 contain sorted lists of integers. Write a program to produce a third file DATA which holds a single sorted, merged list of these two lists. Use command line arguments to specify the file names.

#include <stdio.h>

int main(int argc, char *argv[])
{
    FILE *f1, *f2, *f3;
    int a, b;

    if (argc != 4)
    {
        printf("Usage: %s file1 file2 output\n", argv[0]);
        return 1;
    }

    f1 = fopen(argv[1], "r");
    f2 = fopen(argv[2], "r");
    f3 = fopen(argv[3], "w");

    if (f1 == NULL || f2 == NULL || f3 == NULL)
    {
        printf("Error opening files\n");
        return 1;
    }

    if (fscanf(f1, "%d", &a) != 1 || fscanf(f2, "%d", &b) != 1)
    {
        printf("Error reading files\n");
        return 1;
    }

    while (!feof(f1) && !feof(f2))
    {
        if (a < b)
        {
            fprintf(f3, "%d ", a);
            fscanf(f1, "%d", &a);
        }
        else
        {
            fprintf(f3, "%d ", b);
            fscanf(f2, "%d", &b);
        }
    }

    while (!feof(f1))
    {
        fprintf(f3, "%d ", a);
        fscanf(f1, "%d", &a);
    }

    while (!feof(f2))
    {
        fprintf(f3, "%d ", b);
        fscanf(f2, "%d", &b);
    }

    fclose(f1);
    fclose(f2);
    fclose(f3);

    printf("Merged Successfully!\n");

    return 0;
}

