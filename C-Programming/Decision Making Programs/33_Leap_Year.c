
#include <stdio.h>

int main()
{
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if (year > 0 && year % 400 == 0)
    {
        printf("Leap year");
    }
    else if (year > 0 && year % 100 == 0)
    {
        printf("Not a leap year");
    }
    else if (year > 0 && year % 4 == 0)
    {
        printf("Leap year");
    }
    else if (year > 0)
    {
        printf("Not a leap year");
    }
    else
    {
        printf("Invalid year");
    }

    return 0;
}
