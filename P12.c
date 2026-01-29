// 12 Define a structure named census with the following three members:
//(a) A character array city[ ] to store names
//(b) A long integer to store population of the city
//(c) A float member to store the literacy level
//Write a program to do the following:
//(a) To read details for 5 cities randomly using an array variable
//(b) To sort the list alphabetically
//(c) To sort the list based on literacy level
//(d) To sort the list based on population
//(e) To display sorted lists.

#include <stdio.h>
#include <string.h>

struct census
{
    char city[30];
    long population;
    float literacy;
};

int main()
{
    struct census c[5], temp;
    int i, j, choice;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter City Name: ");
        scanf("%s", c[i].city);

        printf("Enter Population: ");
        scanf("%ld", &c[i].population);

        printf("Enter Literacy Level: ");
        scanf("%f", &c[i].literacy);
    }

    printf("\n1. Sort Alphabetically");
    printf("\n2. Sort by Literacy");
    printf("\n3. Sort by Population");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    for (i = 0; i < 5; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if ((choice == 1 && strcmp(c[i].city, c[j].city) > 0) ||
                (choice == 2 && c[i].literacy > c[j].literacy) ||
                (choice == 3 && c[i].population > c[j].population))
            {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }

    printf("\nSorted List:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s %ld %.2f\n",
               c[i].city,
               c[i].population,
               c[i].literacy);
    }

    return 0;
}

