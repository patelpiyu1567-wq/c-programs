// 2.1
// Write a function exchange to interchange the values of two variables, say x and y. Illustrate the use of this function, in a calling function. Assume that x and y are defined   as global variables.

#include <stdio.h>

int x, y;

void exchange()
{
    int temp;

    temp = x;
    x = y;
    y = temp;
}

int main()
{
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before exchange: x = %d y = %d\n", x, y);

    exchange();

    printf("After exchange: x = %d y = %d\n", x, y);

    return 0;
}



