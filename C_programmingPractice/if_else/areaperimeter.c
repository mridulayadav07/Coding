#include<stdio.h>
int main(){
    int l,b,area,peri;
    printf("Enter the length:");
    scanf("%d",&l);
    printf("Enter the breadth:");
    scanf("%d",&b);
    area=l*b;
    peri=2*(l+b);
    if(area>peri){
        printf("Area is greater than perimeter");
    }
    
    else{
        printf("Area is not greater than than perimeter");

    }

    return 0;
}