#include <stdio.h>

int main(void)
{
    int age = 18;
    float percentage = 87.5f;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("Maximum Marks = %d\n", MAX_MARKS);

    {
        int semester = 1;
        printf("Semester (local variable) = %d\n", semester);
    }

    return 0;
}
