#include <stdio.h>

long long factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else if (n > 20)
    {
        printf("Number is too large.\n");
    }
    else
    {
        printf("Factorial = %lld\n", factorial(n));
    }

    return 0;
}
