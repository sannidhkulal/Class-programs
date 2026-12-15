#include<stdio.h>
float max(float a, float b);

int main(){
    float num1, num2;
    printf("Input two float (decimal) numbers: ");
    scanf("%f%f", &num1, &num2);

    float result = max(num1, num2);

    printf("The larger value from %f and %f is %f.", num1, num2, result);

    return 0;
}
float max(float a, float b){
    float larger = (a > b) ? a : b;
    return larger;
}
