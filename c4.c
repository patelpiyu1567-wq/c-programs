// 4.4 Write a program that appends one file at the end of another.


#include <stdio.h>

int main(int argc, char *argv[])
{
    FILE *f1, *f2;
    char ch;

    f1 = fopen(argv[1], "a");   // Destination file
    f2 = fopen(argv[2], "r");   // Source file

    if (f1 == NULL || f2 == NULL)
    {
        printf("Error opening files");
        return 1;
    }

    while ((ch = fgetc(f2)) != EOF)
    {
        fputc(ch, f1);
    }

    fclose(f1);
    fclose(f2);

    printf("File appended successfully!");
    return 0;
}
