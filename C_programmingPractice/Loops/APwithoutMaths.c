#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    //4 7 10 wali ap
    //we r going to use extra variables
    int a=4;
    for(int i=1;i<=n;i++){
         printf("%d\n",a);
         a=a+3;
    }
    return 0;
}