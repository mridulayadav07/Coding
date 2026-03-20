#include<stdio.h>
int main(){
    int n;//tooo beeeee doneeeee
    printf("Enter the rows:");
    scanf("%d",&n);
    int nst=n;
    int nsp=1;
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=n;j++){
            int d = a + 64;
            char ch = (char)d; 
            printf("%c ",ch);
            a++;
        }
    printf("\n");
    for(int i=1;i<=n;i++){ 
        int a=1;
        for(int j=1;j<=nst;j++){
            printf("%d ",a);
            a++;
        }
        for(int k=1;k<=nsp;k++){//spaces
            printf("  ");
            a++;
        }
        for(int j=1;j<=nst;j++){
            printf("%d ",a);
            a++;
        }
        nst--;
        nsp+=2;
    
    }
    printf("\n");
    
}
return 0;
}
