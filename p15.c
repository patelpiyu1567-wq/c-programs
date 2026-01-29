// 15 Design a structure student_record to contain name, date of birth, and total marks obtained. Use the date structure designed in Exercise 11.4 to represent the date of birth. Develop a program to read data for 10 students in a class and list them rank-wise.

#include <stdio.h>

struct date
{
    int d;
    int m;
    int y;
};

struct student_record
{
    char name[30];
    struct date dob;
    int marks;
};

int main()
{
    struct student_record s[3], temp;
    int i, j;

    for (i = 0; i < 3; i++)
    {
        printf("\nEnter Name: ");
        scanf("%s", s[i].name);

        printf("Enter DOB (dd mm yyyy): ");
        scanf("%d %d %d",
              &s[i].dob.d,
              &s[i].dob.m,
              &s[i].dob.y);

        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);
    }

    for (i = 0; i < 3; i++)
    {
        for (j = i + 1; j < 3; j++)
        {
            if (s[i].marks < s[j].marks)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nRank-wise List:\n");

    for (i = 0; i < 3; i++)
    {
        printf("%s %d\n", s[i].name, s[i].marks);
    }

    return 0;
}

