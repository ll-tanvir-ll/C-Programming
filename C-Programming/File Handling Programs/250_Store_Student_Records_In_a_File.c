#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i;
    int roll;
    char name[50];
    float marks;

    fp = fopen("students.txt", "w");

    if (fp == NULL)
    {
        printf("File could not be opened.");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\nEnter details of student %d\n", i);

        printf("Enter roll: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf("%49s", name);

        printf("Enter marks: ");
        scanf("%f", &marks);

        fprintf(fp, "Roll: %d, Name: %s, Marks: %.2f\n",
                roll, name, marks);
    }

    fclose(fp);

    printf("\nStudent records stored successfully.");

    return 0;
}
