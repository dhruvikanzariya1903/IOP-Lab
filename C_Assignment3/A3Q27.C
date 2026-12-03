#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    int marks;
};

void display(struct student s[])
{
    int i;

    printf("\nStudents having marks greater than 500:\n");

    for(i=0; i<10; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nRoll No: %d", s[i].roll);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct student s[10];
    int i;

    for(i=0; i<10; i++)
    {
        printf("\nEnter details of student %d:\n", i+1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }

    display(s);

    return 0;
}