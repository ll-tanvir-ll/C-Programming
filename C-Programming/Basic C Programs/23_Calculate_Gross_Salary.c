
#include <stdio.h>

int main()
{
    float basicSalary, houseRent, medicalAllowance;
    float transportAllowance, grossSalary;

    printf("Enter basic salary: ");
    scanf("%f", &basicSalary);

    printf("Enter house rent: ");
    scanf("%f", &houseRent);

    printf("Enter medical allowance: ");
    scanf("%f", &medicalAllowance);

    printf("Enter transport allowance: ");
    scanf("%f", &transportAllowance);

    grossSalary = basicSalary + houseRent + medicalAllowance + transportAllowance;

    printf("Gross salary = %.2f\n", grossSalary);

    return 0;
}
