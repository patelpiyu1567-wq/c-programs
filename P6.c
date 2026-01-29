// 6 Modify the input function used in Exercise 11.4 such that it
reads a value that represents the date in the form of a long integer and assigns suitable values to the members day, month and year.
Use suitable algorithm to convert the long integer 19450815 into year, month and day.


#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

int main()
{
    struct date d;
    long int n;

    printf("Enter date in YYYYMMDD format: ");
    scanf("%ld", &n);

    d.day   = n % 100;
    d.month = (n / 100) % 100;
    d.year  = n / 10000;

    printf("Date: %d-%d-%d", d.day, d.month, d.year);

    return 0;
}

