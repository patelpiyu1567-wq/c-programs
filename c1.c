// 4.1 Write a program to copy the contents of one file into another

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *source;
    FILE *target;
    char ch;
    char sourceFile[100];
    char targetFile[100];

    printf("Enter source file name: ");
    scanf("%s", sourceFile);

    printf("Enter target file name: ");
    scanf("%s", targetFile);

    source = fopen(sourceFile, "r");
    if (source == NULL)
    {
        printf("Cannot open source file\n");
        return 1;
    }

    target = fopen(targetFile, "w");
    if (target == NULL)
    {
        printf("Cannot create target file\n");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, target);
    }

    fclose(source);
    fclose(target);

    printf("File copied successfully\n");

    return 0;
}

