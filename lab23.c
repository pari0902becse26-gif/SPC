#include <stdio.h>

int main(void)
{
    int numbers[100], n, i, j, found;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Please enter a size between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &numbers[i]);

    printf("Duplicate values: ");
    found = 0;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < i; j++)
        {
            if (numbers[i] == numbers[j])
                break;
        }

        if (j == i)
        {
            for (j = i + 1; j < n; j++)
            {
                if (numbers[i] == numbers[j])
                {
                    printf("%d ", numbers[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if (!found)
        printf("No duplicates found.");

    printf("\n");
    return 0;
}
