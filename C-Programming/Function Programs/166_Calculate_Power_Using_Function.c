#include <stdio.h>

long long power(int base, int exponent)
{
    long long result = 1;
    int i;

    for (i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}

int main()
{
    int base, exponent;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    if (exponent < 0)
    {
        printf("Negative exponent is not supported.\n");
    }
    else
    {
        printf("Result = %lld\n", power(base, exponent));
    }

    return 0;
}
