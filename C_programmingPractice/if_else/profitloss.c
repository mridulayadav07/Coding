#include<stdio.h>
int main(){
    int cp,sp;
    printf("Enter the cost price:");
    scanf("%d",&cp);
    printf("Enter the selling price:");
    scanf("%d",&sp);
    if(sp>cp){
        printf("Profit");
    }
    if(cp>sp){
        printf("Loss");
    }
    if(cp==sp){
        printf("Neither loss nor profit");
    }
    float profit_loss;
    profit_loss= sp-cp;
    printf("\nThe profit or loss made is Rs.%f",profit_loss);
    return 0;
}