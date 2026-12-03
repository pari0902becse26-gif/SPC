// Count vowels and consonants in a string.
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[] = "Programming";
    int i, v = 0, c = 0;
    for(i = 0; s[i] != '\0'; i++) {
        char ch = tolower((unsigned char)s[i]);
        if(ch >= 'a' && ch <= 'z') {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                v++;
            else
                c++;
        }
    }
    printf("Vowels=%d Consonants=%d", v, c);
    return 0;
}
