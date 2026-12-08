#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char *ptr;
    int length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    ptr = str;

    while (*ptr != '\0')
    {
        length++;
        ptr++;
    }

    printf("String length = %d\n", length);

    return 0;
}
