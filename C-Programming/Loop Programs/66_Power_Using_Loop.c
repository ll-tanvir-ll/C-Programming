#include <stdio.h>

int main()
{
    int base, exponent, i;
    double result = 1;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exponent);

    if (exponent < 0)
    {
        printf("Negative exponent is not supported");
    }
    else
    {
        for (i = 1; i <= exponent; i++)
        {
            result = result * base;
        }

        printf("Result = %.2lf", result);
    }

    return 0;
}
