// 13 Define a structure that can describe an hotel. It should have members that include the name, address, grade, average room charge, and number of rooms. Write functions to  perform the following operations:
// (a) To print out hotels of a given grade in order of charges
// (b) To print out hotels with room charges less than a given value


#include <stdio.h>
#include <string.h>

struct hotel
{
    char name[30];
    char address[50];
    int grade;
    float charge;
    int rooms;
};

int main()
{
    struct hotel h[3];
    int i, grade;
    float limit;

    for (i = 0; i < 3; i++)
    {
        printf("\nHotel %d name: ", i + 1);
        scanf("%s", h[i].name);

        printf("Address: ");
        scanf("%s", h[i].address);

        printf("Grade: ");
        scanf("%d", &h[i].grade);

        printf("Room charge: ");
        scanf("%f", &h[i].charge);

        printf("Rooms: ");
        scanf("%d", &h[i].rooms);
    }

    printf("\nEnter grade to display: ");
    scanf("%d", &grade);

    printf("\nHotels of grade %d:\n", grade);
    for (i = 0; i < 3; i++)
    {
        if (h[i].grade == grade)
        {
            printf("%s %.2f\n", h[i].name, h[i].charge);
        }
    }

    printf("\nEnter max charge: ");
    scanf("%f", &limit);

    printf("\nHotels under %.2f:\n", limit);
    for (i = 0; i < 3; i++)
    {
        if (h[i].charge < limit)
        {
            printf("%s %.2f\n", h[i].name, h[i].charge);
        }
    }

    return 0;
}

