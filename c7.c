// 4.7 Write a program that requests for a file name and an integer, known as offset value. The program then reads the file starting from the location specified by the offset value and prints the contents on the screen.

#include <stdio.h>

int main()
{
    FILE *fp;
    char fname[30], ch;
    int offset;

    printf("Enter file name: ");
    scanf("%s", fname);

    printf("Enter offset value: ");
    scanf("%d", &offset);

    fp = fopen(fname, "r");

    if (fp == NULL)
    {
        printf("File not found!");
        return 1;
    }

    fseek(fp, offset, SEEK_SET);

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
