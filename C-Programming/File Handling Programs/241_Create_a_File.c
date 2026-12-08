#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("myfile.txt", "w");

    if (fp == NULL)
    {
        printf("File could not be created.");
        return 1;
    }

    printf("File created successfully.");

    fclose(fp);

    return 0;
}
