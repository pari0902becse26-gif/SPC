// Find GCD using Euclidean algorithm.
#include <stdio.h>
int main() {
    int a = 48, b = 18, t;
    while(b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    printf("%d", a);
    return 0;
}
