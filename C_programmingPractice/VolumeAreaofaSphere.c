#include <stdio.h>
int main() {
    int r;
    r=6;
    float v= 4*3.14*r*r*r/3;
    float a= 4*3.14*r*r;
    printf("%d",r);
    printf("\nThe volume of sphere of given radius is %f",v);
    printf("\nSurface Area of sphere of given radius is %f", a);
    
    return 0;

}