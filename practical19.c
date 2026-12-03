// Check whether a number is palindrome.
#include <stdio.h>
int main() {
    int n = 121, t = n, rev = 0;
    while(n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    if(t == rev)
        printf("Palindrome");
    else
        printf("Not palindrome");
    return 0;
}
