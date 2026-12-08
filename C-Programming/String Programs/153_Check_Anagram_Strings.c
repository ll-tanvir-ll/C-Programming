#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int count[256] = {0};
    int i, flag = 1;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    if (strlen(str1) != strlen(str2))
        flag = 0;
    else
    {
        for (i = 0; str1[i] != '\0' && str1[i] != '\n'; i++)
            count[(unsigned char)str1[i]]++;

        for (i = 0; str2[i] != '\0' && str2[i] != '\n'; i++)
            count[(unsigned char)str2[i]]--;

        for (i = 0; i < 256; i++)
        {
            if (count[i] != 0)
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
