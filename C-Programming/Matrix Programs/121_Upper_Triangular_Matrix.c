#include <stdio.h>

int main()
{
    int a[10][10], n, i, j, flag = 1;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for(i = 1; i < n; i++)
        for(j = 0; j < i; j++)
            if(a[i][j] != 0)
                flag = 0;

    if(flag == 1)
        printf("Upper triangular matrix");
    else
        printf("Not an upper triangular matrix");

    return 0;
}
