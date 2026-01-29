/* 4.6Write a program that prompts the user for two files, one containing a line of text known as  source file and other, an empty file known as target file and copies the contents of source file into target file  Modify the program so that a specified character is deleted from the source file as it is copied
to the target file.*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fs, *ft;
    char src[30], tgt[30];
    char ch, del;

    printf("Enter source file name: ");
    scanf("%s", src);

    printf("Enter target file name: ");
    scanf("%s", tgt);

    printf("Enter character to delete: ");
    scanf(" %c", &del);

    fs = fopen(src, "r");
    ft = fopen(tgt, "w");

    if (fs == NULL || ft == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    while ((ch = fgetc(fs)) != EOF)
    {
        if (ch != del)
        {
            fputc(ch, ft);
        }
    }

    fclose(fs);
    fclose(ft);

    printf("File copied with '%c' deleted!", del);
    return 0;
}


