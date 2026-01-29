// 2.18 Write a function that takes an integer parameter m representing the month number of the year and returns the corresponding name of the month. For instance, if m = 3, the month is March. Test your program

#include <stdio.h>

char *monthName(int m)
{
    if (m == 1)  return "January";
    if (m == 2)  return "February";
    if (m == 3)  return "March";
    if (m == 4)  return "April";
    if (m == 5)  return "May";
    if (m == 6)  return "June";
    if (m == 7)  return "July";
    if (m == 8)  return "August";
    if (m == 9)  return "September";
    if (m == 10) return "October";
    if (m == 11) return "November";
    if (m == 12) return "December";

    return "Invalid month";
}

int main()
{
    int m;

    printf("Enter month number: ");
    scanf("%d", &m);

    printf("Month: %s\n", monthName(m));

    return 0;
}

