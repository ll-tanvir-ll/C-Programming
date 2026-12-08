

#include <stdio.h>

int main()
{
    int a[100], n, i, j, count;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Frequency of each element:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                break;
            }
        }

        if(j == i)
        {
            count = 0;

            for(j = 0; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    count++;
                }
            }

            printf("%d occurs %d times\n", a[i], count);
        }
    }

    return 0;
}
