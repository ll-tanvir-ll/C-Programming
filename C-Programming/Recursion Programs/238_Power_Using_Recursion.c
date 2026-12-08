#include <stdio.h>

long long power(int base, int exponent)
{
    if (exponent == 0)
        return 1;

    return base * power(base, exponent - 1);
}

int main()
{
    int base, exponent;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    if (exponent < 0 || exponent > 20)
    {
        printf("Enter an exponent between 0 and 20.\n");
    }
    else
    {
        printf("Result = %lld\n", power(base, exponent));
    }

    return 0;
}
