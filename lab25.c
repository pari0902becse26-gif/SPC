#include <stdio.h>

int main(void)
{
    int matrix[10][10], transpose[10][10];
    int rows, columns, i, j;

    printf("Enter rows and columns of matrix: ");
    scanf("%d %d", &rows, &columns);

    if (rows < 1 || columns < 1 || rows > 10 || columns > 10)
    {
        printf("Matrix size must be between 1 and 10.\n");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < columns; j++)
            scanf("%d", &matrix[i][j]);

    for (i = 0; i < rows; i++)
        for (j = 0; j < columns; j++)
            transpose[j][i] = matrix[i][j];

    printf("Transpose of matrix:\n");
    for (i = 0; i < columns; i++)
    {
        for (j = 0; j < rows; j++)
            printf("%d ", transpose[i][j]);
        printf("\n");
    }

    return 0;
}
