// 4.14 Write a program to concatenate the contents of two files and store the result in a third file.

#include <stdio.h>

int main()
{
    FILE *f1, *f2, *f3;
    char ch;

    f1 = fopen("q1.txt","r");
    if (f1 == NULL)
    {
        printf("Cannot open file1.txt\n");
        return 1;
    }

    f2 = fopen("q2.txt","r");
    if (f2 == NULL)
    {
        printf("Cannot open file2.txt\n");
        fclose(f1);
        return 1;
    }

    f3 = fopen("t1.txt","w");
    if (f3 == NULL)
    {
        printf("Cannot open t1.txt\n");

        fclose(f1);
        fclose(f2);
        return 1;
    }

    while ((ch = fgetc(f1)) != EOF)
    {
        fputc(ch, f3);
    }

    while ((ch = fgetc(f2)) != EOF)
    {
        fputc(ch, f3);
    }

    printf("Files concatenated successfully into t1.txt\n ");
    

    fclose(f1);
    fclose(f2);
    fclose(f3);

    return 0;
}
