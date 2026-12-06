#include <stdio.h>

int main(void)
{
    int i, first = 0, second = 1, next;
    int n, sum = 0;

    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n\nEnter N to find the sum of even numbers up to N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    printf("\nDemonstrating break, continue and goto:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    i = 1;
repeat:
    if (i <= 3)
    {
        printf("\nGoto loop: %d", i);
        i++;
        goto repeat;
    }

    printf("\n");
    return 0;
}
