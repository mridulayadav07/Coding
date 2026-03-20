#include<stdio.h>
int main(){
    int a=5;
    int* x=&a;
    int** y=&x;
    printf("%d\n",*x); //%p se adress print hota h
    printf("%d\n",**y);
    return 0;
}