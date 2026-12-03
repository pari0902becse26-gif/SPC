// Count frequency of each character in a string.
#include <stdio.h>
int main() {
    char s[] = "hello";
    int i, j, count;
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] == '#') continue;
        count = 1;
        for(j = i+1; s[j] != '\0'; j++) {
            if(s[i] == s[j]) {
                count++;
                s[j] = '#';
            }
        }
        printf("%c = %d\n", s[i], count);
    }
    return 0;
}
