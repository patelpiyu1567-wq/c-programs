// 5.3 Define a macro with one parameter to compute the volume of a sphere. Write a program using this macro to compute the volume for spheres of radius 5, 10 and 15 metres

#include <stdio.h>

#define PI 3.14159
#define VOLUME(r) ((4.0 / 3.0) * PI * (r) * (r) * (r))

int main()
{
    int r1 = 5, r2 = 10, r3 = 15;

    printf("Radius %d Volume = %.2f\n", r1, VOLUME(r1));
    printf("Radius %d Volume = %.2f\n", r2, VOLUME(r2));
    printf("Radius %d Volume = %.2f\n", r3, VOLUME(r3));

    return 0;
}

