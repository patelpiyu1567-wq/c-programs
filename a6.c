// 2.6 Write a function that will round a floating-point number to an indicated decimal place. For example the number 17.457 would yield the value 17.46 when it is rounded off to 3two decimal places.

#include <stdio.h>
#include <math.h>

float roundValue(float num, int places)
{
    float factor;

    factor = pow(10, places);
    num = num * factor;
    num = floor(num + 0.5);
    num = num / factor;

    return num;
}

int main()
{
    float num, result;
    int places;

    printf("Enter number: ");
    scanf("%f", &num);

    printf("Enter decimal places: ");
    scanf("%d", &places);

    result = roundValue(num, places);

    printf("Rounded value = %.2f\n", result);

    return 0;
}

