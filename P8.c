// 8 Use the date structure defined in Exercise 11.4 to store two
dates. Develop a function that takes these two dates as input and compares them.

(a) It returns 1, if the date1 is earlier than date2
(b) It returns 0, if date1 is later date.


struct date
{
    int day;
    int month;
    int year;
};

int compareDates(struct date d1, struct date d2)
{
    if (d1.year < d2.year)
    {
        return 1;
    }
    else if (d1.year > d2.year)
    {
        return 0;
    }

    if (d1.month < d2.month)
    {
        return 1;
    }
    else if (d1.month > d2.month)
    {
        return 0;
    }

    if (d1.day < d2.day)
    {
        return 1;
    }
    else
    {
    }
}

int main()
{
    struct date d1, d2;
    int result;

    printf("Enter first date (day month year): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Enter second date (day month year): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    result = compareDates(d1, d2);

    if (result == 1)
    {
        printf("Date1 is earlier than Date2\n");
    }
    else
    {
        printf("Date1 is later than or equal to Date2\n");
    }

    return 0;
}

