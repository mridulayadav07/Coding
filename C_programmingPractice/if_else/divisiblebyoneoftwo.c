#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if (n%5==0 || n%3==0){
        printf("The number is divisible by 5 or 3");
    
    }
    else{
        printf("The number is neither divisible by 5 nor 3");
        
    }
    return 0;
}