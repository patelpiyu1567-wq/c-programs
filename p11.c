// Create two structures named metric and British which store the values of distances. The metric structure stores the values in metres and centimetres and the British structure tores the values in feet and inches. Write a program that reads values for the structure variables and adds values contained in one variable of metric to the contents of another variable of British. The program should display the result in the format of feet and inches or metres and centimetres as require

#include <stdio.h>

struct metric
{
    int metres;
    int centimetres;
};

struct british
{
    int feet;
    int inches;
};

float metricToCm(struct metric m)
{
    return (m.metres * 100) + m.centimetres;
}

float britishToCm(struct british b)
{
    return (b.feet * 30.48) + (b.inches * 2.54);
}

struct metric cmToMetric(float cm)
{
    struct metric m;

    m.metres = (int)(cm / 100);
    m.centimetres = (int)(cm) % 100;

    return m;
}

struct british cmToBritish(float cm)
{
    struct british b;
    float totalInches;

    totalInches = cm / 2.54;
    b.feet = (int)(totalInches / 12);
    b.inches = (int)(totalInches) % 12;

    return b;
}

int main()
{
    struct metric m, mResult;
    struct british b, bResult;
    float totalCm;
    int choice;

    printf("Enter metric values (metres centimetres): ");
    scanf("%d %d", &m.metres, &m.centimetres);

    printf("Enter british values (feet inches): ");
    scanf("%d %d", &b.feet, &b.inches);

    totalCm = metricToCm(m) + britishToCm(b);

    printf("\nDisplay result in:\n");
    printf("1. Metric (metres, centimetres)\n");
    printf("2. British (feet, inches)\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        mResult = cmToMetric(totalCm);
        printf("Result = %d metres %d centimetres\n",
               mResult.metres, mResult.centimetres);
    }
    else
    {
        bResult = cmToBritish(totalCm);
        printf("Result = %d feet %d inches\n",
               bResult.feet, bResult.inches);
    }

    return 0;
}

