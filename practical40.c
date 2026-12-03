// Check whether a string is palindrome.
#include <stdio.h>
#include <string.h>
int main() {
    char s[] = "madam";
    int i, n = strlen(s), flag = 1;
    for(i = 0; i < n/2; i++)
        if(s[i] != s[n-1-i])
            flag = 0;
    printf(flag ? "Palindrome" : "Not Palindrome");
    return 0;
}
