#include <stdio.h>

void averageON2(int x[], double a[], int n) {
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j <= i; j++) {
            sum += x[j];
        }
        a[i] = (double)sum / (i + 1);
    }
}

void averageON(int x[], double a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += x[i];
        a[i] = (double)sum / (i + 1);
    }
}
int main(){
    int n, x[100];
    double a[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x[i]);
    }

    averageON(x, a, n);

    printf("Average:\n");
    for (int i = 0; i < n; i++) {
        printf("%.2f ", a[i]);
    }
    printf("\n");

    return 0;
}




 
