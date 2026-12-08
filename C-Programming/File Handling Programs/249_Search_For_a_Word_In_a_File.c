#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char word[100], search[100];
    int found = 0;

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File not found.");
        return 1;
    }

    printf("Enter word to search: ");
    scanf("%99s", search);

    while (fscanf(fp, "%99s", word) == 1)
    {
        if (strcmp(word, search) == 0)
        {
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (found)
    {
        printf("Word found in the file.");
    }
    else
    {
        printf("Word not found in the file.");
    }

    return 0;
}
