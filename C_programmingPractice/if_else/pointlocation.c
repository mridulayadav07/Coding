#include<stdio.h>
int main(){
    int x,y;
    printf("Enter the coordinates:");
    scanf("%d %d", &x,&y);
    if(x==0 && y==0){
        printf("The point is origin");
    }
    else if(y==0){
        printf("Lies on x axis");

    }
    else if(x==0){
        printf("Lies on y axos");
    
    }
    else{
        printf("The point does not lie on either x axis nor y axis and it not origin");
    }

    return 0;
}