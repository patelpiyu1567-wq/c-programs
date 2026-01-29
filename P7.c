// 7 Add a function called nextdate to the program designed in
Exercise 11.4 to perform the following tasks.
   (a) Accepts two arguments, one of the structure data containing the present date and the second integer that represents the number of days to be added to the present date. 
   (b) Adds the days to the present date and returns the structure containing the next date correctly.

#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

int isLeapYear(int year)
{
    if (year % 400 == 0)
    {
        return 1;
    }
    else if (year % 100 == 0)
    {
        return 0;
    }
    else if (year % 4 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int daysInMonth(int month, int year)
{
    if (month == 2)
    {
        if (isLeapYear(year))
        {
            return 29;
        }
        else
        {
            return 28;
        }
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11)
    {
        return 30;
    }
    else
    {
        return 31;
    }
}

struct date nextdate(struct date d, int n)
{
    int i;

    for (i = 1; i <= n; i++)
    {
        d.day++;

        if (d.day > daysInMonth(d.month, d.year))
        {
            d.day = 1;
            d.month++;

            if (d.month > 12)
            {
                d.month = 1;
                d.year++;
            }
        }
    }

    return d;
}

void printDate(struct date d)
{
    char *months[] = {
        "January", "February", "March", "April", "May", "June","July",
        "August", "September", "October", "November", "December"
    };

    printf("%s, %d %d\n", months[d.month - 1], d.day, d.year);
}

int main()
{
    struct date d;
    int n;

    printf("Enter day month year: ");
    scanf("%d %d %d", &d.day, &d.month, &d.year);

    printf("Enter number of days to add: ");
    scanf("%d", &n);

    printf("Original date: ");
    printDate(d);

    d = nextdate(d, n);

    printf("New date: ");
    printDate(d);

    return 0;
}

