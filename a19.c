// 2.19 In preparing the calendar for a year we need to know whether that particular year is leap year or not. Design a function leap() that receives the year as a parameter and returns an appropriate message. What modifications are required if we want to use the function in preparing the actual calendar?


#include <stdio.h>

int leap(int year)
{
    if (year % 400 == 0)
    {
        return 1;
    }
    if (year % 100 == 0)
    {
        return 0;
    }
    if (year % 4 == 0)
    {
        return 1;
    }
    return 0;
}

int main()
{
    int year;

    printf("Enter year: ");
    scanf("%d", &year);

    if (leap(year))
    {
        printf("Leap year\n");
    }
    else
    {
        printf("Not a leap year\n");
    }

    return 0;
}

