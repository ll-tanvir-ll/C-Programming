#include <stdio.h>

long long reverseNumber(long long n, long long reverse)
{
    if (n == 0)
        return reverse;

    return reverseNumber(n / 10, reverse * 10 + n % 10);
}

int main()
{
    long long n, result;
    int sign = 1;

    printf("Enter a number: ");
    scanf("%lld", &n);

    if (n < 0)
    {
        sign = -1;
        n = -n;
    }

    result = reverseNumber(n, 0);

    printf("Reversed number = %lld\n", result * sign);

    return 0;
}
