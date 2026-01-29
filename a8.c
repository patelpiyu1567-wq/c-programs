// 2.8 Write a function that will scan a character string passed as an argument and convert all lowercase characters into their uppercase equivalents.

#include <stdio.h>

void toUpper(char str[])
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    toUpper(str);

    printf("Uppercase string: %s", str);

    return 0;
}

