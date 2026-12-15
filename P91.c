#include<stdio.h>

int main(){
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    if (num1 == num2) {
        printf("Both numbers are equal.");
    } else {
        (num1 > num2) ? printf("%d is minimum.", num2) : printf("%d is minimum.", num1);
    }

    return 0;
}
