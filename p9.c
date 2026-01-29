// 9 Define a structure to represent a vector (a series of integer values) and write a modular program to perform the following tasks
// (a) To create a vector
// (b) To modify the value of a given element
// (c) To multiply by a scalar value
// (d) To display the vector in the form (10, 20, 30, …)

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

void modifyElement(struct vector *v, int index, int value)
{
    if (index >= 0 && index < v->size)
    {
        v->arr[index] = value;
    }
    else
    {
        printf("Invalid index\n");
    }
}

void multiplyScalar(struct vector *v, int scalar)
{
    int i;

    for (i = 0; i < v->size; i++)
    {
        v->arr[i] = v->arr[i] * scalar;
    }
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

int main()
{
    struct vector v;
    int index, value, scalar;

    v = createVector();

    printf("Vector: ");
    displayVector(v);

    printf("Enter index to modify (0 based): ");
    scanf("%d", &index);

    printf("Enter new value: ");
    scanf("%d", &value);

    modifyElement(&v, index, value);

    printf("After modification: ");
    displayVector(v);

    printf("Enter scalar value: ");
    scanf("%d", &scalar);

    multiplyScalar(&v, scalar);

    printf("After scalar multiplication: ");
    displayVector(v);

    return 0;
}

