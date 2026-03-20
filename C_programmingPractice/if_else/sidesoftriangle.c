#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter first side:");
    scanf("%d",&a);
    printf("Enter second side:");
    scanf("%d",&b);
    printf("Enter third side:");
    scanf("%d",&c);
    if(a+b>c && a+c>b && b+c>a){
        printf("Given values can be the side of a triangle");

    }
    else{
        printf("Given values can not be the side of a triangle");

    }
    
    return 0;
}