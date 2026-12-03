#include <stdio.h>
void main()
{
    int i = 10;

    i++;
    ++i;
    printf("The value of i after increment is %d\n", i);

    i--;
    --i;
    printf("The value of i after decrement is %d\n", i);
}