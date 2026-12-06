#include <stdio.h>

struct Employee
{
    int id;
    char name[40];
    float salary;
    char department[30];
};

int main(void)
{
    struct Employee employees[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Name: ");
        scanf(" %39[^\n]", employees[i].name);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);

        printf("Department: ");
        scanf(" %29[^\n]", employees[i].department);
    }

    printf("\n----- Employee Records -----\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID         : %d\n", employees[i].id);
        printf("Name       : %s\n", employees[i].name);
        printf("Salary     : %.2f\n", employees[i].salary);
        printf("Department : %s\n", employees[i].department);
    }

    return 0;
}
