#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    float value;
    char letter = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", maximum);

    value = (float)a;
    printf("Integer converted to float = %.2f\n", value);
    printf("Character converted to integer = %d\n", (int)letter);
    printf("Float converted to integer = %d\n", (int)3.75f);

    return 0;
}
