// 3.14 Write a C program that uses pointers to demonstrate initialization of structure members

#include <stdio.h>

struct student
{
    int roll;
    float marks;
};

int main()
{
    struct student s;
    struct student *ptr;

    ptr = &s;

    ptr->roll  = 101;
    ptr->marks = 89.5;

    printf("Student details using pointer:\n");
    printf("Roll Number = %d\n", ptr->roll);
    printf("Marks = %.2f\n", ptr->marks);

    return 0;
}

