// 3.2 We know that the roots of a quadratic equation of the form ax 2 + bx + c = 0 are given by the following equations:
// Write a function to calculate the roots. The function must use two pointer parameters, one to receive the coefficients a, b, and c, and the other to send the roots to the calling function.

#include <stdio.h>
#include <math.h>

void findRoots(float *coef, float *roots)
{
    float a, b, c, d;

    a = coef[0];
    b = coef[1];
    c = coef[2];

    d = (b * b) - (4 * a * c);

    if (d >= 0)
    {
        roots[0] = (-b + sqrt(d)) / (2 * a);
        roots[1] = (-b - sqrt(d)) / (2 * a);
    }
    else
    {
        roots[0] = 0;
        roots[1] = 0;
    }
}

int main()
{
    float coef[3];
    float roots[2];

    printf("Enter coefficients a, b, c: ");
    scanf("%f %f %f", &coef[0], &coef[1], &coef[2]);

    findRoots(coef, roots);

    printf("Root 1 = %.2f\n", roots[0]);
    printf("Root 2 = %.2f\n", roots[1]);

    return 0;
}

