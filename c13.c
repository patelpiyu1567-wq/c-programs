// 4.13 Write a program to read characters from a file and display the ASCII code of each character
  #include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("q2.txt","r");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("Character : ASCII Code\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == '\n')
            printf("\\n : %d\n", (int)ch);
        else if (ch == '\t')
            printf("\\t : %d\n", (int)ch);
        else
            printf("%c : %d\n", ch, (int)ch);
    }

    fclose(fp);
    return 0;
}
