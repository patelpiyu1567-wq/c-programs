/* Write a function day_name that receives a number n and returns a pointer to a character string containing the name of the corresponding day. The day names should be kept in a
static table of character strings local to the function.*/

#include <stdio.h>

char *day_name(int n)
{
    static char *days[] =
    {
        "Invalid",
        "Sunday",
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday",
        "Saturday"
    };

    if (n < 1 || n > 7)
    {
        return days[0];
    }

    return days[n];
}

int main()
{
    int n;
    char *name;

    printf("Enter day number (1-7): ");
    scanf("%d", &n);

    name = day_name(n);

    printf("Day name: %s\n", name);

    return 0;
}

