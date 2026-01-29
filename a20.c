// 2.20 Write a function that receives a floating point value x and returns it as a value rounded to two nearest decimal places. For example, the value 123.4567 will be roundto  123.46 (Hint: Seek help of one of the math functions available in math library).

#include <stdio.h>
#include <math.h>

float roundTwo(float x)
{
    return roundf(x * 100) / 100;
}

int main()
{
    float x;

    printf("Enter a number: ");
    scanf("%f", &x);

    printf("Rounded value = %.2f\n", roundTwo(x));

    return 0;
}

