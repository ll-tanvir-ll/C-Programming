#include <stdio.h>

int main()
{
    int start, end, n, i, sum;

    printf("Enter starting number: ");
    scanf("%d", &start);

    printf("Enter ending number: ");
    scanf("%d", &end);

    if (start < 1 || end < start)
    {
        printf("Invalid range");
    }
    else
    {
        for (n = start; n <= end; n++)
        {
            sum = 0;

            for (i = 1; i <= n / 2; i++)
            {
                if (n % i == 0)
                {
                    sum = sum + i;
                }
            }

            if (sum == n)
            {
                printf("%d ", n);
            }
        }
    }

    return 0;
}
