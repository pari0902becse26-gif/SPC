#include <stdio.h>

int main(void)
{
    int number = 20;
    short int smallNumber = 10;
    long int largeNumber = 50000L;
    unsigned int count = 25U;
    float price = 12.5f;
    double distance = 123.456;
    char letter = 'P';

    printf("Size of char = %zu byte(s)\n", sizeof(char));
    printf("Size of int = %zu byte(s)\n", sizeof(number));
    printf("Size of short int = %zu byte(s)\n", sizeof(smallNumber));
    printf("Size of long int = %zu byte(s)\n", sizeof(largeNumber));
    printf("Size of unsigned int = %zu byte(s)\n", sizeof(count));
    printf("Size of float = %zu byte(s)\n", sizeof(price));
    printf("Size of double = %zu byte(s)\n", sizeof(distance));

    printf("\nSample arithmetic:\n");
    printf("%d + %d = %d\n", number, smallNumber, number + smallNumber);
    printf("%.2f * 2 = %.2f\n", price, price * 2);
    printf("Character = %c\n", letter);

    return 0;
}
