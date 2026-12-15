#include<stdio.h>
int addition(int a, int b, int c, int d);

int main(){
    int num1, num2, num3, num4;
    printf("Input four numbers:");
    scanf("%d%d%d%d", &num1, &num2, &num3, &num4);
    int sum = addition(num1, num2, num3, num4);
    printf("Sum of %d, %d, %d, and %d is %d.", num1, num2, num3, num4, sum);

    return 0;
}
int addition(int a, int b, int c, int d){
    int sum = a + b + c + d;
    return sum; 
}
