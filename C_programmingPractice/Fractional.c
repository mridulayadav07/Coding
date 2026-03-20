#include<stdio.h>
int main(){
    float x;
    printf("Enter a number:");
    scanf("%f",&x);
    int y=x;
    float z=x-y;
    printf("The fractional part of no. provided is %f",z);
    return 0;

}