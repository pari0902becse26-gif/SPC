#include <stdio.h>

int main(void)
{
    int number, original, temp, digit;
    int digits = 0, sum = 0, power, i;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Armstrong number is checked here for non-negative values.\n");
        return 0;
    }

    original = number;
    temp = number;

    do
    {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = number;
    do
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
            power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
