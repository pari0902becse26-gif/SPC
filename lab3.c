#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main(void)
{
    float radius = 5.0f;
    float area = PI * SQUARE(radius);

    /* This program demonstrates macros and comments. */
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);

    return 0;
}
