#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "a");

    if (fp == NULL)
    {
        printf("File could not be opened.");
        return 1;
    }

    fprintf(fp, "\nThis is appended data.");

    fclose(fp);

    printf("Data appended successfully.");

    return 0;
}
