// Calculate x raised to power n using recursion.
#include <stdio.h>
int power(int x, int n) {
    if(n == 0) return 1;
    return x * power(x, n-1);
}
int main() {
    printf("%d", power(2, 5));
    return 0;
}
