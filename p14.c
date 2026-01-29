// Define a structure called cricket that will describe the following information:
player name
team name
batting average
Using cricket, declare an array player with 50 elements and write a program to read the information about all the 50 players and print a team-wise list containing names of players
with their batting average.

#include <stdio.h>

struct cricket
{
    char pname[30];
    char tname[30];
    float avg;
};

int main()
{
    struct cricket p[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        printf("\nEnter Player Name: ");
        scanf("%s", p[i].pname);

        printf("Enter Team Name: ");
        scanf("%s", p[i].tname);

        printf("Enter Batting Average: ");
        scanf("%f", &p[i].avg);
    }

    printf("\nTeam-wise Player List:\n");

    for (i = 0; i < 2; i++)
    {
        printf("%s %s %.2f\n",
               p[i].tname,
               p[i].pname,
               p[i].avg);
    }

    return 0;
}


