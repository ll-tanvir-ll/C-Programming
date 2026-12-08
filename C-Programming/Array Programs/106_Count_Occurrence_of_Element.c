#include <stdio.h>

int main()
{
    int a[100], n, i, key, count = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            count++;
        }
    }

    printf("Occurrence = %d", count);

    return 0;
}
