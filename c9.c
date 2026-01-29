// 4.9 Write a program to read the file created in 4.8 program and compute and print the total values of all the five products.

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
    float totalValue = 0, productValue;

    fp = fopen("products.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    printf("Product Details and Values:\n");

    for (i = 1; i <= 5; i++)
    {
        fscanf(fp, "%d %f %d", &p.code, &p.cost, &p.quantity);

        productValue = p.cost * p.quantity;
        totalValue += productValue;

        printf("Product Code: %d  Value: %.2f\n", p.code, productValue);
    }

    fclose(fp);

    printf("\nTotal value of all five products = %.2f\n", totalValue);
    return 0;
}

