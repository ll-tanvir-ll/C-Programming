
#include <stdio.h>

int main()
{
    int math, physics, chemistry;

    printf("Enter Math marks: ");
    scanf("%d", &math);

    printf("Enter Physics marks: ");
    scanf("%d", &physics);

    printf("Enter Chemistry marks: ");
    scanf("%d", &chemistry);

    if (math >= 60 && physics >= 60 && chemistry >= 60
        && math <= 100 && physics <= 100 && chemistry <= 100
        && math >= 0 && physics >= 0 && chemistry >= 0)
    {
        printf("Eligible for admission");
    }
    else
    {
        printf("Not eligible for admission");
    }

    return 0;
}
