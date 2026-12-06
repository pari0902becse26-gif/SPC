#include <stdio.h>
#include <string.h>

void reverseString(char text[])
{
    int start = 0, end = (int)strlen(text) - 1;
    char temp;

    while (start < end)
    {
        temp = text[start];
        text[start] = text[end];
        text[end] = temp;
        start++;
        end--;
    }
}

int main(void)
{
    char first[100], second[100], copy[100];
    int choice, result;

    do
    {
        printf("\n----- String Functions Menu -----\n");
        printf("1. Find length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy string (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse string\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", first);
                printf("Length = %zu\n", strlen(first));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %49[^\n]", first);
                printf("Enter second string: ");
                scanf(" %49[^\n]", second);
                strcat(first, second);
                printf("After concatenation: %s\n", first);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", first);
                strcpy(copy, first);
                printf("Copied string: %s\n", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", first);
                printf("Enter second string: ");
                scanf(" %99[^\n]", second);
                result = strcmp(first, second);

                if (result == 0)
                    printf("Both strings are equal.\n");
                else if (result < 0)
                    printf("First string comes before second string.\n");
                else
                    printf("First string comes after second string.\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", first);
                reverseString(first);
                printf("Reversed string: %s\n", first);
                break;

            case 0:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
