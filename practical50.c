// Demonstrate pointer arithmetic.
#include <stdio.h>
int main() {
    int a[] = {10, 20, 30, 40};
    int *p = a;
    printf("%d ", *p);
    printf("%d ", *(p+2));
    printf("%d", *(p+3));
    return 0;
}
