#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double velocity, displacement, resultT, resultH;

    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    velocity = u + a * t;
    displacement = u * t + 0.5 * a * t * t;

    printf("Enter b, c and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);
    resultT = 2 * a + sqrt(b) + 9 * c;
    resultH = sqrt(b * b + p * p);

    printf("\nV = u + at = %.2lf\n", velocity);
    printf("S = ut + 1/2 at^2 = %.2lf\n", displacement);
    printf("T = 2a + sqrt(b) + 9c = %.2lf\n", resultT);
    printf("H = sqrt(b^2 + p^2) = %.2lf\n", resultH);

    return 0;
}
