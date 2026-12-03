// Check whether a number equals the sum of its proper divisors.
#include <stdio.h>
int main() {
    int n = 28, i, sum = 0;
    for(i = 1; i <= n / 2; i++)
        if(n % i == 0)
            sum += i;
    printf(sum == n ? "Perfect" : "Not Perfect");
    return 0;
}
