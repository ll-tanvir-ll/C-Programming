#include <stdio.h>

void fibonacci(int n)
{
    int first = 0, second = 1;
    int next, i;

    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }
}

int main()
{
    int n;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Enter a positive number.\n");
    }
    else
    {
        fibonacci(n);
        printf("\n");
    }

    return 0;
}
