// Print prime numbers from 1 to 100.
#include <stdio.h>
int main() {
    int n, i, flag;
    for(n = 2; n <= 100; n++) {
        flag = 1;
        for(i = 2; i * i <= n; i++) {
            if(n % i == 0) {
                flag = 0;
                break;
            }
        }
        if(flag) printf("%d ", n);
    }
    return 0;
}
