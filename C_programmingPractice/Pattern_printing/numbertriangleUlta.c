#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    int a=n;
    for(int i=1;i<=n;i++){//no. of lines/rows--> i
        for(int j=1;j<=a;j++){//no. of columns--> j
            printf("%d ",j);
        }
        a--;
    /*for(int i=1;i<=n;i++){//no. of lines/rows--> i
        for(int j=1;j<=n+1-i;j++){//no. of columns--> j
            printf("%d ",j);
        }*/
        printf("\n");
    }
    return 0;
}