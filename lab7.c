#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;
    int x = 6, y = 3;

    printf("Arithmetic Operators:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical Operators:\n");
    printf("(a > b && b > 0) = %d\n", a > b && b > 0);
    printf("(a < b || b > 0) = %d\n", a < b || b > 0);

    x += 2;
    printf("\nAssignment: x += 2 gives %d\n", x);
    printf("Increment y: %d\n", ++y);
    printf("Decrement y: %d\n", --y);

    printf("\nBitwise Operators:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
