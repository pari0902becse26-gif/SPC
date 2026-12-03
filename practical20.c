// Check whether a three-digit number is Armstrong.
#include <stdio.h>
int main() {
    int n = 153, t = n, sum = 0, d;
    while(n > 0) {
        d = n % 10;
        sum += d * d * d;
        n /= 10;
    }
    if(sum == t)
        printf("Armstrong");
    else
        printf("Not Armstrong");
    return 0;
}
