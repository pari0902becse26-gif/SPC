
#include<stdio.h>

int swap(int x,int y){
    int temp;
    temp=x;
    x=y;
    y=temp;
}
void main(){
    int a,b;
    printf("Enter the value of a");
    scanf("%d",&a);
    printf("Enter the value of b");
    scanf("%d",&b);

    printf("The value of a and b before swapping %d and %d\n",a,b);
    swap(a,b);
    printf("The value of a and b after swapping %d and %d",a,b);
}