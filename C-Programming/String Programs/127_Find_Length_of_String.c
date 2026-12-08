#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Length = %d", (int)strlen(str) - (str[strlen(str)-1] == '\n'));

    return 0;
}
