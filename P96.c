#include<stdio.h>

int main(){
    
    float num1, num2;
    char operator;
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    printf("Enter any operator (+, -, *, /): ");
    scanf(" %c", &operator); 
    switch (operator)
    {
    case '+':
        printf("Addition of %f and %f is %f.", num1, num2, num1+num2);
        break;
    case '-':
        printf("Subtraction of %f and %f is %f.", num1, num2, num1-num2);
        break;
    case '*':
        printf("Multiplication of %f and %f is %f.", num1, num2, num1*num2);
        break;
    case '/':
        if (num2 == 0){
            printf("Division by zero is not allowed.");
        } 
        else{
            printf("Division of %f and %f is %f.", num1, num2, num1/num2);
        }
        break;
    default:
        printf("Please enter a valid operator.");
    }

    return 0;
}
