#include <stdio.h>

int main(void)
{
    char alphabet;
    int number;

    printf("Enter an alphabet: ");
    scanf(" %c", &alphabet);

    switch (alphabet)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel.\n", alphabet);
            break;
        default:
            if ((alphabet >= 'a' && alphabet <= 'z') ||
                (alphabet >= 'A' && alphabet <= 'Z'))
                printf("%c is a consonant.\n", alphabet);
            else
                printf("Input is not an alphabet.\n");
    }

    printf("\nEnter an integer: ");
    scanf("%d", &number);

    switch ((number > 0) - (number < 0))
    {
        case 1:
            printf("Number is positive.\n");
            break;
        case -1:
            printf("Number is negative.\n");
            break;
        default:
            printf("Number is zero.\n");
    }

    return 0;
}
