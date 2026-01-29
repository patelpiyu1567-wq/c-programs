// 3.5 Using pointers, write a function that receives a character string and a character as argument and deletes all occurrences of this character in the string. The function should return the corrected string with no holes


#include <stdio.h>

void deleteChar(char *str, char ch)
{
    int i, j = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != ch)
        {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';
}

int main()
{
    char str[100];
    char ch;

    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);

    printf("Enter character to delete: ");
    scanf("%c", &ch);

    deleteChar(str, ch);

    printf("String after deletion: %s\n", str);

    return 0;
}

