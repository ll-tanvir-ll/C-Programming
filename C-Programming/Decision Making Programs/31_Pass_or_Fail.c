
#include <stdio.h>

int main()
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 33 && marks <= 100)
    {
        printf("Passed");
    }
    else if (marks >= 0 && marks < 33)
    {
        printf("Failed");
    }
    else
    {
        printf("Invalid marks");
    }

    return 0;
}
