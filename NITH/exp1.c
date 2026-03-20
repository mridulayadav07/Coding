#include<stdio.h>

/*void average_n2 (int X[], double A[], int n){
    for(int i=0; i<n; i++){
        int sum=0;
        for(int j=0; j<=i; j++){
            sum += X[j];
        }
        A[i] = (double)sum / (i + 1);
    }
}*/
void average_n(int X[], double A[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += X[i];
        A[i] = (double)sum / (i + 1);
    }
}
int main(){
    int n, X[100];
    double A[100];

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &X[i]);
    }

    average_n(X, A, n);

    printf("Averages:\n");
    for (int i = 0; i < n; i++) {
        printf("%.2f ", A[i]);
    }
    printf("\n");

    return 0;
}
