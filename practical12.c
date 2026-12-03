// C Program input from user 3 digit number
// sum of all digits, prod all digits, reverse the number and difference original and reverse
// 123
// sum = first+second+third, prod = first_d*second_d*third_digit
// first= n/100, //1
// second=(n/10)%10, (org - first*100)/10 , (n%100)/10
// third=n%10;  //3

#include <stdio.h>
void main()
{
    int num;
    printf("Enter the num");
    scanf("%d", &num);

    int first = num / 100;
    int second = (num / 10) % 10;
    int third = num % 10;

    int sum = first + second + third;
    int prod = first * second * third;
    int reverse = third * 100 + second * 10 + first * 1;
    int diff = num - reverse;

    printf("Sum of all digits is %d\n", sum);
    printf("Prod of all digits is %d\n", prod);
    printf("The reverse of the number is %d\n", reverse);
    printf("The diff of original number and reverse is %d\n", diff);

//total distance(km), fuelprice(rs), tollcharges(rs)
//find fuelspend per km, total money spent during entire journey (int format)

// 450 kms, rs 100 per litre, 90 , average 15 km per litre
// total fuelcharges 3000, total money = fuelcharges+tollcharges
*/
  float a, b, c, d, e;
    printf("Enter the 5 Subjects Marks");
    scanf("%f %f %f %f %f", &a, &b, &c, &d, &e);

    float average = (a + b + c + d + e) / 5.0;
    printf("The average of all the subjects is %.2f", average);
}
