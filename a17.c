// 2.17 Design a function locate() that takes two character arrays s1 and s2 and one integer value mas parameters and inserts the string s2 into s1 immediately after the index m .
// Write a program to test the function using a real-life situation. (Hint: s2 may be a missing word in s1 that represents a line of text).

#include <stdio.h>
#include <string.h>

void locate(char s1[], char s2[], int m)
{
    int len1, len2, i;

    len1 = strlen(s1);
    len2 = strlen(s2);

    /* Shift characters of s1 to make space */
    for (i = len1; i > m; i--)
    {
        s1[i + len2] = s1[i];
    }

    /* Insert s2 into s1 */
    for (i = 0; i < len2; i++)
    {
        s1[m + 1 + i] = s2[i];
    }
}

int main()
{
    char s1[200], s2[100];
    int m;

    printf("Enter main string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Enter string to insert: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    printf("Enter position index: ");
    scanf("%d", &m);

    locate(s1, s2, m);

    printf("New string: %s\n", s1);

    return 0;
}

