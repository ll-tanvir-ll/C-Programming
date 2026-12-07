
#include <stdio.h>

int main()
{
    float principal, rate, amount;
    int time, i;

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%d", &time);

    amount = principal;

    for(i = 1; i <= time; i++)
    {
        amount = amount + (amount * rate / 100);
    }

    printf("Compound interest = %.2f\n", amount - principal);

    return 0;
}
