// 3 Design a function update that would accept the data structure design in exercise 11.1 and increments time by one second and returns the new time. (If the increment result in 60 seconds, then the second member is set to zero and the minute member is incremented by one. Then if the result is 60 minutes, the minute member is set to zero and the hour member is incremented by one. Finally when the hour becomes 24, it is set to zero.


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

