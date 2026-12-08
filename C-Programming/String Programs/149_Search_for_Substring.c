#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], sub[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter substring: ");
    fgets(sub, sizeof(sub), stdin);
    sub[strcspn(sub, "\n")] = '\0';

    if (strstr(str, sub) != NULL)
        printf("Substring found");
    else
        printf("Substring not found");

    return 0;
}
