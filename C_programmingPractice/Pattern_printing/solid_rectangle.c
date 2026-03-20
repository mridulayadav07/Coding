#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the coloums:");
    scanf("%d",&n);
    printf("Enter the rows:");
    scanf("%d",&m);
    // *****..... upto n no. of stars
    for(int i=1;i<=m;i++){ //outer loop--> no. of lines
        for(int i=1;i<=n;i++){ //inner loop---> no. of stars in each line
            printf("*");
            
    }
    printf("\n");//hrr line ke baad enter maarne ke liyee
    }
    return 0;
}