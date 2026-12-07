#include <stdio.h>

int main()
{
    int n, i, j, prime, count = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++)
    {
        prime = 1;

        for (j = 2; j <= i / j; j++)
        {
            if (i % j == 0)
            {
                prime = 0;
                break;
            }
        }

        if (prime == 1)
        {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal prime numbers = %d", count);

    return 0;
}
