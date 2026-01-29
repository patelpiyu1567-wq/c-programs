// 4.10 Rewrite the previously developed program to store the details of alternate products in a random access file and display the details of a product when its product code is specified interactively

#include <stdio.h>

struct product
{
    int code;
    char name[20];
    float price;
};

int main()
{
    FILE *fp;
    struct product p;
    int i, sc;

    fp = fopen("prod.dat", "wb");

    for (i = 0; i < 5; i++)
    {
        scanf("%d %s %f", &p.code, p.name, &p.price);

        if (i % 2 == 0)
        {
            fwrite(&p, sizeof(p), 1, fp);
        }
    }

    fclose(fp);

    fp = fopen("prod.dat", "rb");
    scanf("%d", &sc);

    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.code == sc)
        {
            printf("%d %s %.2f", p.code, p.name, p.price);
        }
    }

    fclose(fp);
    return 0;
}
    