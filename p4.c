// 4 Define a structure data type named date containing three integer member day, month, and year. Develop an interactive modular program to perform the following tasks:

(a) To read data into structure members by a function
(b) To validate the date entered by another function
(c) To print the date in the format
     April, 29 2002
    by a third function.The input data should be three integers like 29, 4, and 2002 corresponding to day, month, and year. Examples of invalid data:
    31, 4, 2002 - April has only 30 days
    29, 2, 2002 - 2002 is not a leap year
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

    printf("\nEnter day, month and year: ");
    scanf("%d %d %d", &d.day, &d.month, &d.year);

    return d;
}

int isLeapYear(int year)
{
    if (year % 400 == 0)
        return 1;
    else if (year % 100 == 0)
        return 0;
    else if (year % 4 == 0)
        return 1;
    else
        return 0;
}

int validateDate(struct date d)
{
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (isLeapYear(d.year))
    {
        daysInMonth[1] = 29;
    }

    if (d.month < 1 || d.month > 12)
    {
        return 0;
    }

    if (d.day < 1 || d.day > daysInMonth[d.month - 1])
    {
        return 0;
    }

    return 1;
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

    if (validateDate(d))
    {
        printDate(d);
    }
    else
    {
        printf("Invalid date entered.\n");
    }

    return 0;
}
