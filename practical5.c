//to take a input from user N. sum of even numbers from 1 to N
#include<stdio.h>
void main(){
    int n,sum=0;
    printf("Enter the number");
    scanf("%d",&n);

    //run the loop from 1 to n
    //use the decision statement
    for(int i=1;i<=n;i++){
        if(i%2==0){
        sum+=i;
    }
}
printf("The sum of even numbers is %d",sum);


/*
Problem statement
Write a program to print all numbers divisible by 3 and 5 in a given range.
Input
The program should take a positive integer n as input.
Output
The program should print numbers divisible by 3 and 5 in the given range.
Sample Input 1
 75
Sample Output 1
15
30
45
60
75
*/
#include<stdio.h>
void main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%3==0 && i%5==0){
            printf("%d ",i);
        }
    }
}


/*Problem statement
Write a program to check if a number is Palindrome.
Input
The program should take a positive integer n as input.
Output
The program should print "Palindrome" if the given number is a palindrome and "Not Palindrome" if not.
Sample Input 1
121
Sample Output 1
Palindrome
Sample Input 2
12345
Sample Output 2
Not Palindrome*/

    int n,reverse=0;
    printf("Enter the number");
    scanf("%d",&n);

    int original = n;

    while(original>0){
        int digit = original%10;
        reverse = reverse*10+digit;
        original = original/10;
    }
    if(n == reverse){
        printf("Pallindrome");
    }
    else{
        printf("Not Pallindrome");
    }

    int n,sum_even=0,sum_odd=0;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum_even+=i;
        }
        else{
            sum_odd+=i;
        }
    }
    printf("The sum of even numbers is %d\n",sum_even);
    printf("The sum of odd numbers is %d",sum_odd);
}