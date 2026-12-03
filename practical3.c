#include<stdio.h>
void main() {
    long long int n;
    int reverse=0;
    printf("Enter the number");
    scanf("%lf",&n);

    int original = n;
    while(n>0){
        int digit = n%10;
        reverse = reverse*10+digit;
        n=n/10;
    }
    if(reverse == original){
        printf("Pallindrome");
    }
    else{
        printf("Not a Pallindrome");
    }
}