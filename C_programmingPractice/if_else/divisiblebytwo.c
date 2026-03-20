#include<stdio.h>
int main(){
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    if(n%5==0 && n%3==0){
        printf("Tthe number is divisible by 5 and 3 both");

    }
    else{
        printf("The number is not divisible by both 5 and 3");
        
    }
    return 0;
}