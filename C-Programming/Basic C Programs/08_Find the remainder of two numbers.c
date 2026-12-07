#include <stdio.h>

int main()
{
    int num1, num2, remainder;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if (num2 != 0)
    {
        remainder = num1 % num2;
        printf("Remainder = %d", remainder);
    }
    else
    {
        printf("Remainder is not defined when dividing by zero.");
    }

    return 0;
}
