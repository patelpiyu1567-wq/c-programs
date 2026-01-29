// 2.10 Develop a modular interactive program using functions that reads the values of three sides of a triangle and displays either its area or its perimeter as per the request of the user. Given the three sides a, b and c. where


  #include <stdio.h>
#include <math.h>

/* Function to read a number */
float read()
{
    float x;
    scanf("%f", &x);
    return x;
}

float perimeter(float a, float b, float c)
{
    return a + b + c;
}

float area(float a, float b, float c)
{
    float s;
    s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

/* Function to display result */
void display(float result)
{
    printf("Result = %.2f\n", result);
}

int main()
{
    float a, b, c, result;
    int choice;

    printf("Enter three sides: ");
    a = read();
    b = read();
    c = read();

    printf("\n1. Perimeter");
    printf("\n2. Area");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        result = perimeter(a, b, c);
        display(result);
    }
    else if (choice == 2)
    {
        result = area(a, b, c);
        display(result);
    }
    else
    {
        printf("Invalid choice\n");
    }

    return 0;
}

