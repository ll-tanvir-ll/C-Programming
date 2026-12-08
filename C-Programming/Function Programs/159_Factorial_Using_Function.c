#include <stdio.h>

long long factorial(int n)
{
    long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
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
