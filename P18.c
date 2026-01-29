// 18 Write a C program for demonstrating operations on individual structure members using pointer notation.

#include <stdio.h>

struct student
{
    int roll;
    float marks;
};

int main()
{
    struct student s;
    struct student *p = &s;

    p->roll = 10;
    p->marks = 85.5;

    printf("Roll No: %d\n", p->roll);
    printf("Marks: %.2f\n", p->marks);

    return 0;
}

