#include<stdio.h>//to be doneeee
int main(){
    int n;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    
    for(int i=1;i<=n;i++){
        int c=i-1;
         for(int j=1;j<=n-i;j++){
            printf("  ");
        }
        int b=1;
        for(int k=1;k<=i;k++){
            
            int d = b + 64;
            char ch = (char)d; 
            printf("%c ",ch);
            b++;
        }
        
        for(int l=1;l<=i-1;l++){
            
            int f = c + 64;
            char ch = (char)f; 
            printf("%c ",ch);
            c--;
        }
        
        printf("\n");
    }
    return 0;
}