#include <stdio.h>

struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student students[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);

        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n----- Student Information -----\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", students[i].rollNumber);
        printf("Name       : %s\n", students[i].name);
        printf("Marks      : %.2f\n", students[i].marks);
    }

    return 0;
}
