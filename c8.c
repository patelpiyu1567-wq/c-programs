// 4.8 Write a program to create a sequencial file that could store details about five products. Details include product code. Cost and number of items available and are provided through keyboard.

#include <stdio.h>

struct product
{
    int code;
    float cost;
    int quantity;
};

int main()
{
    FILE *fp;
    struct product p;
    int i;

    fp = fopen("products.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    printf("Enter details of 5 products:\n");

    for (i = 1; i <= 5; i++)
    {
        printf("\nProduct %d\n", i);

        printf("Enter product code: ");
        scanf("%d", &p.code);

        printf("Enter cost: ");
        scanf("%f", &p.cost);

        printf("Enter number of items available: ");
        scanf("%d", &p.quantity);

        fprintf(fp, "%d %.2f %d\n", p.code, p.cost, p.quantity);
    }

    fclose(fp);

    printf("\nProduct details stored successfully in file.\n");
    return 0;
}
