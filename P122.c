#include<stdio.h>
int main(){
    float base, height;
    printf("Enter the length of base of triangle: ");
    scanf("%f", &base);
    printf("Enter the height of triangle: ");
    scanf("%f", &height);
    float area = 0.5*base*height;
    printf("The area of triangle of base %.2f and height %.2f is %.2f.", base, height, area);

    return 0;
}
