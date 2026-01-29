//  5 Design a function update that accepts the date structure designed in exercise 11.4 to increment the date by one day and return the new date. The following rules are applicable:

(a) If the date is the last day in month, month should be incremented
(b) If it is the last day in December, the year should be incremented
(c) There are 29 days in February of a leap year

#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

struct date readDate()
{
    struct date d;

    printf("Enter day, month and year: ");
    scanf("%d %d %d", &d.day, &d.month, &d.year);

    return d;
}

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

struct date update(struct date d)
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

    return d;
}

void printDate(struct date d)
{
    char *months[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };

    printf("%s %d, %d\n", months[d.month - 1], d.day, d.year);
}

int main()
{
    struct date d;

    d = readDate();

    printf("Original date: ");
    printDate(d);

    d = update(d);

    printf("After update: ");
    printDate(d);

    return 0;
}

