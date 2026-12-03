// Check even or odd without modulus operator.
#include <stdio.h>
int main() {
    int n = 12;
    if((n & 1) == 0)
        printf("Even");
    else
        printf("Odd");
    return 0;
}
