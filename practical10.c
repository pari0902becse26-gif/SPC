
#include<stdio.h>
#define PI 3.14

int num; //global variable
//function definition and declaration
int square(){
    scanf("%d",&num);
    printf("The square of the number is %d\n",num*num);
}

int cube(){
    //int num;//local variables
    scanf("%d",&num);
    printf("The cube of the number is %d\n",num*num*num);

}
void main(){

    //call the function
    square();
    cube();
    printf("%d",num);
    
}