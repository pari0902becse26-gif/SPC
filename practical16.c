// Check whether a given year is a leap year.
#include <stdio.h>
int main() {
    int y = 2024;
    if(y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
        printf("Leap year");
    else
        printf("Not leap year");
    return 0;
}
