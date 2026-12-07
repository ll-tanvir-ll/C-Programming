
#include <stdio.h>

int main()
{
    float salary, tax;

    printf("Enter annual salary: ");
    scanf("%f", &salary);

    if (salary < 0)
    {
        printf("Invalid salary");
    }
    else if (salary <= 300000)
    {
        tax = 0;
        printf("Income Tax: %.2f", tax);
    }
    else if (salary <= 500000)
    {
        tax = (salary - 300000) * 0.05;
        printf("Income Tax: %.2f", tax);
    }
    else if (salary <= 800000)
    {
        tax = 200000 * 0.05 + (salary - 500000) * 0.10;
        printf("Income Tax: %.2f", tax);
    }
    else
    {
        tax = 200000 * 0.05 + 300000 * 0.10
              + (salary - 800000) * 0.15;
        printf("Income Tax: %.2f", tax);
    }

    return 0;
}
