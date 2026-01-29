// 5.1 Define a macro PRINT_VALUE that can be used to print two values of arbitrary type

#include <stdio.h>

#define PRINT_VALUE(format, a, b) printf(format, a, b)

int main()
{
    int x = 10, y = 20;
    float p = 3.5, q = 7.8;

    PRINT_VALUE("Integers: %d %d\n", x, y);
    PRINT_VALUE("Floats: %.2f %.2f\n", p, q);

    return 0;
}

