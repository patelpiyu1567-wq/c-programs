// 3.11 Write a C program to insert a substring into another string by using function and pointers.

#include <stdio.h>
#include <string.h>

void insertSubstring(char *main, char *sub, int pos)
{
    int i;
    int lenMain = strlen(main);
    int lenSub  = strlen(sub);

    for (i = lenMain; i >= pos; i--)
    {
        main[i + lenSub] = main[i];
    }

    for (i = 0; i < lenSub; i++)
    {
        main[pos + i] = sub[i];
    }
}

int main()
{
    char mainStr[200];
    char subStr[100];
    int pos;

    printf("Enter main string: ");
    fgets(mainStr, sizeof(mainStr), stdin);
    mainStr[strcspn(mainStr, "\n")] = '\0';

    printf("Enter substring: ");
    fgets(subStr, sizeof(subStr), stdin);
    subStr[strcspn(subStr, "\n")] = '\0';

    printf("Enter position to insert (starting from 0): ");
    scanf("%d", &pos);

    insertSubstring(mainStr, subStr, pos);

    printf("String after insertion: %s\n", mainStr);

    return 0;
}

