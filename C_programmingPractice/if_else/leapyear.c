#include <stdio.h>
int main(){
    int l;
    printf("Enter the year:");
    scanf("%d",&l);
    if(l%4==0){
        printf("It is a leap year");
    }
    else{
        printf("It is not a leap year");

    }
    return 0;

}