// Print duplicate elements in an array.
#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 2, 4, 1};
    int i, j, n = 6;
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            if(a[i] == a[j]) {
                printf("%d ", a[i]);
                break;
            }
        }
    }
    return 0;
}
