#include <stdio.h>

int main()
{
    int num = 50;

    int *ptr;
    int **pptr;

    ptr = &num;
    pptr = &ptr;

    printf("Value of num = %d\n", num);
    printf("Value using pointer = %d\n", *ptr);
    printf("Value using pointer to pointer = %d\n", **pptr);

    return 0;
}
