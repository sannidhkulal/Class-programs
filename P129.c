#include<stdio.h>
int main(){
    int number, duplicate;
    int sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &number);
    duplicate = number;
    while (number != 0){
        int remainder = number % 10;
        sum += remainder;
        number = number / 10;
    }
    printf("The sum of digits of %d is %d.", duplicate, sum);

    return 0;
}
