//2.2 Write a function space(x) that can be used to provide a space of x positions between two output numbers. Demonstrate its application.

#include <stdio.h>

void space(int x)
{
    int i;

    for (i = 0; i < x; i++)
    {
        printf(" ");
    }
}

int main()
{
    int a, b, gap;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter space value: ");
    scanf("%d", &gap);

    printf("%d", a);
    space(gap);
    printf("%d\n", b);

    return 0;
}

