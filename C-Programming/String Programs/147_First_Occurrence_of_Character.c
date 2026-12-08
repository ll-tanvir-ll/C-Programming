#include <stdio.h>

int main()
{
    char str[100], ch;
    int i, found = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            printf("First occurrence at index %d", i);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Character not found");

    return 0;
}
