#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, j, found;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (i = 0; str[i] != '\0'; i++)
    {
        found = 0;

        for (j = 0; j < i; j++)
        {
            if (str[i] == str[j])
                found = 1;
        }

        if (found)
            continue;

        for (j = i+1; str[j] != '\0'; j++)
        {
            if (str[i] == str[j])
            {
                printf("%c ", str[i]);
                break;
            }
        }
    }

    return 0;
}
