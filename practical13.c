// Find the largest among three numbers.
#include <stdio.h>
int main() {
    int a = 10, b = 25, c = 15;
    if(a > b && a > c)
        printf("%d", a);
    else if(b > c)
        printf("%d", b);
    else
        printf("%d", c);
    return 0;
}
