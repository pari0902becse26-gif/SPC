#include <stdio.h>

long long factorial(int number)
{
    int i;
    long long result = 1;

    for (i = 1; i <= number; i++)
        result *= i;

    return result;
}

int isPrime(int number)
{
    int i;

    if (number < 2)
        return 0;

    for (i = 2; i <= number / i; i++)
    {
        if (number % i == 0)
            return 0;
    }

    return 1;
}

void swapNumbers(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int number, first, second;

    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &number);

    if (number >= 0 && number <= 20)
        printf("Factorial = %lld\n", factorial(number));
    else
        printf("Enter a number between 0 and 20 for factorial.\n");

    if (isPrime(number))
        printf("%d is prime.\n", number);
    else
        printf("%d is not prime.\n", number);

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &first, &second);
    swapNumbers(&first, &second);

    printf("After swapping: first = %d, second = %d\n", first, second);

    return 0;
}
