// 2.16 Write a program that invokes a function called find() to perform the following tasks:
// (a) Receives a character array and a single character.
// (b) Returns 1 if the specified character is found in the array, 0 otherwise.

#include <stdio.h>

int find(char str[], char ch)
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    char str[100], ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character to find: ");
    scanf(" %c", &ch);   // space handles newline

    if (find(str, ch))
    {
        printf("Character found\n");
    }
    else
    {
        printf("Character not found\n");
    }

    return 0;
}

