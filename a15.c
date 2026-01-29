// 2.15 Develop your own functions for performing following operations on strings:
// (a) Copying one string to another
// (b) Comparing two strings
// (c) Adding a string to the end of another string
// Write a driver program to test your functions.

#include <stdio.h>

/* Copy string */
void strcopy(char d[], char s[])
{
    int i = 0;

    while (s[i] != '\0')
    {
        d[i] = s[i];
        i++;
    }
    d[i] = '\0';
}

/* Compare strings */
int strcompare(char s1[], char s2[])
{
    int i = 0;

    while (s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            return s1[i] - s2[i];
        }
        i++;
    }
    return s1[i] - s2[i];
}

/* Concatenate strings */
void strcat_custom(char s1[], char s2[])
{
    int i = 0, j = 0;

    while (s1[i] != '\0')
    {
        i++;
    }

    while (s2[j] != '\0')
    {
        s1[i++] = s2[j++];
    }
    s1[i] = '\0';
}

/* Remove newline from fgets */
void remove_newline(char s[])
{
    int i = 0;
    while (s[i] != '\0')
    {
        if (s[i] == '\n')
        {
            s[i] = '\0';
            break;
        }
        i++;
    }
}

int main()
{
    char s1[100], s2[100], s3[100];
    int choice, result;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    remove_newline(s1);

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    remove_newline(s2);

    printf("\n1. Copy\n2. Compare\n3. Concatenate\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        strcopy(s3, s1);
        printf("Copied string: %s\n", s3);
    }
    else if (choice == 2)
    {
        result = strcompare(s1, s2);
        if (result == 0)
        {
            printf("Strings are equal\n");
        }
        else
        {
            printf("Strings are not equal\n");
        }
    }
    else if (choice == 3)
    {
        strcat_custom(s1, s2);
        printf("Concatenated string: %s\n", s1);
    }
    else
    {
        printf("Invalid choice\n");
    }

    return 0;
}

