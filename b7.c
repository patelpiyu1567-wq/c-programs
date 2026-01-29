//3.7 Write a program to read in an array of names and to sort them in alphabetical order. Use sort function that receives pointers to the functions strcmp and swap.sort in turn should call these functions via the pointers.

#include <stdio.h>
#include <string.h>

void swap(char *a, char *b)
{
    char temp[50];

    strcpy(temp, a);
    strcpy(a, b);
    strcpy(b, temp);
}

void sort(char names[][50], int n,
          int (*cmp)(const char *, const char *),
          void (*swp)(char *, char *))
{
    int i, j;

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (cmp(names[i], names[j]) > 0)
            {
                swp(names[i], names[j]);
            }
        }
    }
}

int main()
{
    char names[5][50];
    int i;

    printf("Enter 5 names:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%s", names[i]);
    }

    sort(names, 5, strcmp, swap);

    printf("\nNames in alphabetical order:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%s\n", names[i]);
    }

    return 0;
}

