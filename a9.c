// 2.9 Develop a top_down modular program to implement a calculator. The program should request the user to input two numbers and display one of the following as per the desire of
//the user:
//(a) Sum of the numbers
//(b) Difference of the numbers
//(c) Product of the numbers
//(d) Division of the numbers
//Provide separate functions for performing various tasks such as reading, calculating and displaying. Calculating module should call second level modules to perform the individual mathematical operations. The main function should have only function calls.


#include <stdio.h>

float read()
{
    float x;
    scanf("%f", &x);
    return x;
}

float add(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float mul(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    return a / b;
}

void display(float result)
{
    printf("Result = %.2f\n", result);
}

int main()
{
    float a, b, result;
    int choice;

    printf("Enter first number: ");
    a = read();

    printf("Enter second number: ");
    b = read();

    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        result = add(a, b);
    }
    else if (choice == 2)
    {
        result = sub(a, b);
    }
    else if (choice == 3)
    {
        result = mul(a, b);
    }
    else if (choice == 4)
    {
        result = divide(a, b);
    }
    else
    {
        printf("Invalid choice\n");
        return 0;
    }

    display(result);

    return 0;
}



