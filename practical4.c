//math.h string.h ctype.h time.h


//prime or not
//N = 10

#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<time.h>
int main(){
    //input number
    int n,flag=0;
    printf("Enter the number");
    scanf("%d",&n);

    //logic
    //number divisbility check from 2 to n-1
    //at any place it gets divisible by any other number we will stop the loop 
    //print result
    for (int i=2;i<=n-1;i++){
        if(n%i==0){
            flag =1;
            break;
            //return 0;
        }
    }
    if(flag==0){
        printf("Number is Prime");
    }
    else{
        printf("Number is not Prime");
    }


    double n;
    scanf("%lf",&n);
    printf("Square root of the number %.0lf is %.3lf\n",n,sqrt(n));
    printf("Ceiling value of the number is %.2lf\n",ceil(4.8));
    printf("Floor value of the number is %.2lf\n",floor(4.8));
    printf("The power of a number is %.2lf\n",pow(2,3));

    char ch = 'P';
    char s[50] = "Hello";
    char s1[50];
    printf("%d\n",strlen(s));
    strcpy(s1,s);
    printf("%s",s1);

    if(strcmp(s,s1)==0){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    if(isalpha(ch)){
        printf("Alphabet");
    }
    else{
        printf("Not a Alphabet");
    }
    if(isdigit('1')){
        printf("It is a digit");
    }
    else{
        printf("Not a digit");
    }
    if(islower('P')){
        printf("It is lower");
    }
    else{
        printf("It is not lower");
    }

    if(isupper('P')){
        printf("It is Upper case");
    }
    else{
        printf("It is not Upper case");
    }
    time_t t;
    t = time(NULL);
    printf("The today time is %s",ctime(&t));
}