// 2.4 An n_order polynomial can be evaluated as follows:
//P = (.....(((a 0 x+a 1 )x+a 2 )x+a 3 )x+...+a n)
// Write a function to evaluate the polynomial, using an array variable. Test it using a main program.


#include <stdio.h>

double evaluate_polynomial(double coeffs[], int n, double x)
{
    double result = coeffs[0];
    int i;

    for (i = 1; i <= n; i++)
    {
        result = (result * x) + coeffs[i];
    }

    return result;
}

int main()
{
    double my_coeffs[] = {3.0, 2.0, 5.0};
    int degree = 2;
    double x_val;
    double final_value;

    printf("Polynomial: 3x^2 + 2x + 5\n");
    printf("Enter value for x: ");
    scanf("%lf", &x_val);

    final_value = evaluate_polynomial(my_coeffs, degree, x_val);

    printf("P(%.2f) = %.2f\n", x_val, final_value);

    return 0;
}

