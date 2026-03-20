#include<stdio.h>//to bee donee guyssss
int factorial(int x){//glt aa rhaaa hhh
    int fact=1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int combination(int n,int r){
    int ncr=factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}
int main(){
    int n;
    printf("Enter n:");
    scanf("%d",&n);
     for(int i=1;i<=n;i++){
         for(int j=1;j<=n-i;j++){
            printf("  ");
         }
        for(int j=0;j<=i*2-1;j++){
            int icj= combination(i,j);
            printf("%d ",icj);
        }
        printf("\n");
    }

    return 0;
}