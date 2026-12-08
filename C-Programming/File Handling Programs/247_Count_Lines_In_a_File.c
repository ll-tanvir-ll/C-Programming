#include <stdio.h>

int main()
{
    FILE *fp;
    int ch, count = 0, last = '\n';

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File not found.");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == '\n')
        {
            count++;
        }

        last = ch;
    }

    if (last != '\n')
    {
        count++;
    }

    fclose(fp);

    printf("Total lines = %d", count);

    return 0;
}
