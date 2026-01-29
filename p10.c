// 10  Add a function to the program of Exercise 11.9 that accepts two vectors as input parameters
//  and return the addition of two vectors.

#include <stdio.h>
#define MAX 10

struct vector
{
    int arr[MAX];
    int size;
};

struct vector createVector()
{
    struct vector v;
    int i;

    printf("Enter size of vector (max %d): ", MAX);
    scanf("%d", &v.size);

    printf("Enter %d elements:\n", v.size);
    for (i = 0; i < v.size; i++)
    {
        scanf("%d", &v.arr[i]);
    }

    return v;
}

void displayVector(struct vector v)
{
    int i;

    printf("(");
    for (i = 0; i < v.size; i++)
    {
        printf("%d", v.arr[i]);

        if (i != v.size - 1)
        {
            printf(", ");
        }
    }
    printf(")\n");
}

struct vector addVectors(struct vector v1, struct vector v2)
{
    struct vector sum;
    int i;

    sum.size = v1.size;

    for (i = 0; i < v1.size; i++)
    {
        sum.arr[i] = v1.arr[i] + v2.arr[i];
    }

    return sum;
}

int main()
{
    struct vector v1, v2, sum;

    printf("Enter first vector:\n");
    v1 = createVector();

    printf("Enter second vector:\n");
    v2 = createVector();

    if (v1.size != v2.size)
    {
        printf("Vectors must be of same size for addition.\n");
        return 0;
    }
    else
    {
        sum = addVectors(v1, v2);
    }

    printf("First Vector: ");
    displayVector(v1);

    printf("Second Vector: ");
    displayVector(v2);

    printf("Sum Vector: ");
    displayVector(sum);

    return 0;
}

