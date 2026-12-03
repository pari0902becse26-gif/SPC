#include<stdio.h>
#include<math.h>
#include "myheaderr.h"

#define PI 3.14
#define MAX 100
#define sub(a,b) ((a)-(b))

void main() {
    int r,h;
    scanf("%d %d",&r,&h);
    printf("The res of sum is %d\n",sum(r,h));
    printf("The res of subtract is %d\n",sub(r,h));
    float vol = PI*r*r*h;
    printf("The vol is %f\n",vol);
    int res1 = pow(2,3);
    printf("The power of number is %d\n",res1);
    //ceil(4.8),floor(4.7)
}