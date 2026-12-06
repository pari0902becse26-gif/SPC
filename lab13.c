#include <stdio.h>

int main(void)
{
    int number, temp, digit;
    int count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    temp = (number < 0) ? -number : number;

    if (temp == 0)
        count = 1;

    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    }

    if (number < 0)
        reverse = -reverse;

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}
