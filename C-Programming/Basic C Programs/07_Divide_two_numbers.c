#include <stdio.h>

int main()
{
    float num1, num2, divide;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    if (num2 != 0)
    {
        divide = num1 / num2;
        printf("Division = %.2f", divide);
    }
    else
    {
        printf("Division by zero is not possible.");
    }

    return 0;
}
