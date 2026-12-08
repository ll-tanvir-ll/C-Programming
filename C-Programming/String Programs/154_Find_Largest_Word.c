#include <stdio.h>
#include <string.h>

int main()
{
    char str[200], word[100], largest[100];
    int i = 0, j, max = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0')
    {
        while (str[i] == ' ' || str[i] == '\n')
            i++;

        j = 0;

        while (str[i] != ' ' && str[i] != '\0' && str[i] != '\n')
        {
            word[j] = str[i];
            j++;
            i++;
        }

        word[j] = '\0';

        if (j > max)
        {
            max = j;
            strcpy(largest, word);
        }
    }

    if (max > 0)
        printf("Largest word = %s", largest);
    else
        printf("No word found");

    return 0;
}
