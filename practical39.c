// Reverse a string without using strrev().
#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "hello";
    int i, n = strlen(s);
    for(i = 0; i < n/2; i++) {
        char t = s[i];
        s[i] = s[n-1-i];
        s[n-1-i] = t;
    }
    printf("%s", s);
    return 0;
}
