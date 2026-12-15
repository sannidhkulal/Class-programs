#include<stdio.h>
int main(){
    float length, breadth;
    printf("Enter the length of rectangle: ");
    scanf("%f", &length);
    printf("Enter the breadth of rectangle: ");
    scanf("%f", &breadth);
    float perimeter = 2 * (length + breadth);
    printf("The perimeter of rectangle of length %.2f and breadth %.2f is %.2f.", length, breadth, perimeter);

    return 0;
}
