#include <stdio.h>

int main(void)
{
    int marks[5], i, total = 0, highest, lowest;
    int first[2][2], second[2][2], sum[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &first[i][j]);

    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &second[i][j]);

    printf("Matrix addition:\n");
    for (i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            sum[i][j] = first[i][j] + second[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
