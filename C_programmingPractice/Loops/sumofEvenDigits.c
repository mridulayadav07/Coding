#include<stdio.h>//abhi pura krnaaa hhh ye just copy paste h
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int sum = 0;
    int lastdigit = 0;
    while(n!=0){
        lastdigit = n%10;
        sum=sum+lastdigit;
        n = n/10;
    }
    printf("The sum of digits is %d",sum);
    return 0;
}