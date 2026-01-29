// 4.3 Write a program that compares two files and returns 0 if they are equal and 1 is they are not

#include <stdio.h>

int main(int argc, char *argv[])
{
    FILE *f1, *f2;
    int ch1, ch2;

    if (argc != 3)
    {
        return 1;
    }

    f1 = fopen(argv[1], "r");
    f2 = fopen(argv[2], "r");

    if (f1 == NULL || f2 == NULL)
    {
        return 1;
    }

    while (1)
    {
        ch1 = fgetc(f1);
        ch2 = fgetc(f2);

        if (ch1 != ch2)
        {
            fclose(f1);
            fclose(f2);
            return 1;
        }

        if (ch1 == EOF && ch2 == EOF)
        {
            break;
        }
    }

    fclose(f1);
    fclose(f2);
    return 0;
}
