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

    for(i = 0; i < n; i++)
        for(j = i + 1; j < n; j++)
            if(a[i][j] != 0)
                flag = 0;

    if(flag == 1)
        printf("Lower triangular matrix");
    else
        printf("Not a lower triangular matrix");

    return 0;
}
