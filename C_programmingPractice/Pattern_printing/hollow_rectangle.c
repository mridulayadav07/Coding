#include<stdio.h>
int main(){
    int m,n;
    printf("Enter the number of rows:");
    scanf("%d",&m);
    printf("Enter the number of columns:");
    scanf("%d",&n);
    
    for(int i=1;i<=m;i++){
         for(int j=1;j<=n;j++){
        if(j==1 || j==n || i==1 || i==m)
           {
            printf("*  ");
            }
        else{
            printf("   ");
        }
        }
        printf("\n");
    
    } 
    return 0;
}