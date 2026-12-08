#include <stdio.h>

int power(int base, int exponent)
{
    int result = 1;
    int i;

    for (i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}

int isArmstrong(int n)
{
    int original = n;
    int temp = n;
    int digits = 0;
    int sum = 0;
    int digit;

    if (n < 0)
        return 0;

    do
    {
        digits++;
        temp = temp / 10;
    }
    while (temp > 0);

    temp = n;

    do
    {
        digit = temp % 10;
        sum = sum + power(digit, digits);
        temp = temp / 10;
    }
    while (temp > 0);

    return sum == original;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isArmstrong(n))
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}
