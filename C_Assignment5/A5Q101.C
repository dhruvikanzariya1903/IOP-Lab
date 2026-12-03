#include <stdio.h>

int main()
{
    FILE *fp;
    int roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter name: ");
    scanf(" %49[^\n]", name);

    printf("Enter marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", roll, name, marks);

    fclose(fp);

    printf("Information appended successfully");

    return 0;
}