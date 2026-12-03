// Find the second largest distinct element.
#include <stdio.h>
#include <limits.h>
int main() {
    int a[] = {10, 25, 5, 40, 30};
    int i, n = 5, first = INT_MIN, second = INT_MIN;
    for(i = 0; i < n; i++) {
        if(a[i] > first) {
            second = first;
            first = a[i];
        }
        else if(a[i] > second && a[i] != first)
            second = a[i];
    }
    if(second == INT_MIN) printf("No second largest");
    else printf("%d", second);
    return 0;
}
