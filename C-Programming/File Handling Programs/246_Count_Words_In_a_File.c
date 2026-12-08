#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch, count = 0, inWord = 0;

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File not found.");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (isspace(ch))
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            count++;
            inWord = 1;
        }
    }

    fclose(fp);

    printf("Total words = %d", count);

    return 0;
}
