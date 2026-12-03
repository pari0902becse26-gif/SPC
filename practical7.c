//to find the sum of n natural numbers

#include<stdio.h>
void main(){
    int num,sum=0;
    printf("Enter the number");
    scanf("%d",&num); //10

    for(int i=1;i<=num;i++){
        sum+=i;//sum=sum+i
    }
    printf("The sum of %d natural numbers is %d",num,sum);

    int num,prod=1;
    printf("Enter the number");
    scanf("%d",&num); //10

    for(int i=1;i<=num;i++){
        prod*=i;//prod=prod*i;
    }
    printf("The factorial of %d number is %d",num,prod);
}