#include <stdio.h>

int main()
{
    int a[100], n, i;
    int smallest, second;
    int found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    smallest = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] < smallest)
        {
            smallest = a[i];
        }
    }

    for(i = 0; i < n; i++)
    {
        if(a[i] > smallest)
        {
            if(found == 0 || a[i] < second)
            {
                second = a[i];
                found = 1;
            }
        }
    }

    if(found == 1)
    {
        printf("Second smallest = %d", second);
    }
    else
    {
        printf("Second smallest element does not exist");
    }

    return 0;
}
