
#include <stdio.h>

int main()
{
    float units, rate, bill;

    printf("Enter electricity units: ");
    scanf("%f", &units);

    printf("Enter rate per unit: ");
    scanf("%f", &rate);

    bill = units * rate;

    printf("Electricity bill = %.2f\n", bill);

    return 0;
}
