#include<stdio.h>
int main(){
    int num1, num2;
    printf("Enter the integer value of number 1: ");
    scanf("%d", &num1);
    printf("Enter the integer value of number 2: ");
    scanf("%d", &num2);
    printf("The addition (+) of %d and %d is %d.\n", num1, num2, num1+num2);
    printf("The subtraction (-) of %d and %d is %d.\n", num1, num2, num1-num2);
    printf("The multiplication (*) of %d and %d is %d.\n", num1, num2, num1*num2);
    if(num2 != 0) {
        printf("The division (/) of %d and %d is %d.\n", num1, num2, num1/num2);
        printf("The modulo or remainder (%%) of %d and %d is %d.\n", num1, num2, num1%num2);
    } else {
        printf("Division (/) and modulo (%%) by zero are undefined.\n");
    }

    return 0;
}
