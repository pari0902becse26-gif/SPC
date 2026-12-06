#include <stdio.h>

int globalValue = 100;

void showStorageClasses(void)
{
    auto int automaticValue = 10;
    static int staticValue = 0;
    register int registerValue = 20;
    extern int globalValue;

    staticValue++;

    printf("Auto variable = %d\n", automaticValue);
    printf("Static variable = %d\n", staticValue);
    printf("Register variable = %d\n", registerValue);
    printf("Extern variable = %d\n", globalValue);
}

int main(void)
{
    printf("First function call:\n");
    showStorageClasses();

    printf("\nSecond function call:\n");
    showStorageClasses();

    return 0;
}
