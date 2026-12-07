#include <stdio.h>

int main()
{
    int n, i;
    long long first = 0, second = 1, next;

    printf("Enter number of terms (1-93): ");
    scanf("%d", &n);

    if (n < 1 || n > 93)
    {
        printf("Invalid input");
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            printf("%lld ", first);

            next = first + second;
            first = second;
            second = next;
        }
    }

    return 0;
}
