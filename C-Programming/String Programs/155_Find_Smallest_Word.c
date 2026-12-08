#include <stdio.h>
#include <string.h>

int main()
{
    char str[200], word[100], smallest[100];
    int i = 0, j, min = 100;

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

        if (j > 0 && j < min)
        {
            min = j;
            strcpy(smallest, word);
        }
    }

    if (min < 100)
        printf("Smallest word = %s", smallest);
    else
        printf("No word found");

    return 0;
}
