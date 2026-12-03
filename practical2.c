#include <stdio.h>
void main()
{
    int a, b;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    printf("The addition of two numbers is: %d\n", a + b);
    printf("The subtraction of two numbers is: %d\n", a - b);
    printf("The multiplication of two numbers is: %d\n", a * b);
    printf("The division of two numbers is: %.2f\n", (float)(10 / 3));
    printf("The modulus of two numbers is: %d\n", a % b);


// relational operators
    int a = 10;
    int b = 14;
    printf("a > b is: %d\n", a > b);
    printf("a < b is: %d\n", a < b);
    printf("a >= b is: %d\n", a >= b);
    printf("a <= b is: %d\n", 10 <= 10);
    printf("a == b is: %d\n", a == b);
    printf("a != b is: %d\n", a != b);

// logical operators
// we use logical operators to combine conditional statements

    int age = 18;
    char voter_card = 'T';

    if (age >= 19 && voter_card == 'T')
    {
        printf("You are eligible to vote\n");
    }
    else
    {
        printf("You are not eligible to vote\n");
    }

    if (!(age >= 19 || voter_card == 'T'))
    {
        printf("You are eligible to vote\n");
    }
    else
    {
        printf("You are not eligible to vote\n");
    }

    int a = 23;
    int b = a << 2;
    printf("The value of b is: %d\n", b);

    printf("The 1st result: %d\n", 0 | 0);
    printf("The 1st result %d\n", 0 | 1);
    printf("The 1st result %d\n", 1 | 0);
    printf("The 1st result %d\n", 1 | 1);

    printf("the value of not operator is: %d\n", ~(79));
}