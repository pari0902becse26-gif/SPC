// Sort an array in ascending order.
#include <stdio.h>
int main() {
    int a[] = {5, 2, 8, 1, 3};
    int i, j, t, n = 5;
    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-1-i; j++) {
            if(a[j] > a[j+1]) {
                t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
