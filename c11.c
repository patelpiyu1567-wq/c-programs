// 4.11 Write a program to use file handling to store and manage mixed data in a file.

#include <stdio.h>

struct record
{
    int id;
    char name[20];
    float marks;
};

int main()
{
    FILE *fp;
    struct record r;
    int n, i;

    printf("How many records do you want to enter? ");
    scanf("%d", &n);

    fp = fopen("data.dat", "wb");

    if (fp == NULL)
    {
        printf("Cannot open file.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter ID, Name, Marks for record %d: ", i + 1);
        scanf("%d %s %f", &r.id, r.name, &r.marks);
        fwrite(&r, sizeof(r), 1, fp);
    }

    fclose(fp);

    printf("\nRecords in the file:\n");

    fp = fopen("data.dat", "rb");

    if (fp == NULL)
    {
        printf("Cannot open file.\n");
        return 1;
    }

    while (fread(&r, sizeof(r), 1, fp))
    {
        printf("ID: %d, Name: %s, Marks: %.2f\n",
               r.id, r.name, r.marks);
    }

    fclose(fp);
    return 0;
}
