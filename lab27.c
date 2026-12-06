#include <stdio.h>

struct Distance
{
    int feet;
    float inches;
};

int main(void)
{
    struct Distance first, second, result;
    int totalInches;

    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &first.feet, &first.inches);

    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &second.feet, &second.inches);

    result.feet = first.feet + second.feet;
    result.inches = first.inches + second.inches;

    if (result.inches >= 12.0f)
    {
        result.feet++;
        result.inches -= 12.0f;
    }

    totalInches = result.feet * 12 + (int)result.inches;

    printf("Sum = %d feet %.2f inches\n", result.feet, result.inches);
    printf("Approximate total inches = %d\n", totalInches);

    return 0;
}
