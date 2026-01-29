// 2 Write a program to read the values of hour, minute and second into a time_struct variable using a function inputTime and display the time using another function displayTime

#include <stdio.h>

struct time_struct
{
    int hour;
    int minute;
    int second;
};

void inputTime(struct time_struct *t)
{
    printf("Enter hour minute second: ");
    scanf("%d %d %d", &t->hour, &t->minute, &t->second);
}

void displayTime(struct time_struct t)
{
    printf("Time: %d:%d:%d\n", t.hour, t.minute, t.second);
}

int main()
{
    struct time_struct t;

    inputTime(&t);
    displayTime(t);

    return 0;
}

