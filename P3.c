#include <stdio.h>

struct time_struct
{
    int hour;
    int minute;
    int second;
};

struct time_struct update(struct time_struct t)
{
    t.second++;

    if (t.second == 60)
    {
        t.second = 0;
        t.minute++;
    }

    if (t.minute == 60)
    {
        t.minute = 0;
        t.hour++;
    }

    if (t.hour == 24)
    {
        t.hour = 0;
    }

    return t;
}

void displayTime(struct time_struct t)
{
    printf("Time: %02d:%02d:%02d\n", t.hour, t.minute, t.second);
}

int main()
{
    struct time_struct t;

    t.hour = 16;
    t.minute = 40;
    t.second = 59;

    printf("Before update: ");
    displayTime(t);

    t = update(t);

    printf("After update: ");
    displayTime(t);

    return 0;
}

