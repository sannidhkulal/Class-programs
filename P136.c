#include<stdio.h>
int main(){
    int number;
    int remainder, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &number);
    int duplicate = number;
    int digits = 0, temp = number;
    while (temp != 0) {
        digits++;
        temp = temp / 10;
    }
    sum = 0;
    temp = number;
    while(temp != 0){
        remainder = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= remainder;
        }
        sum += power;
        temp = temp / 10;
    }
    if (sum == duplicate){
        printf("%d is an Armstrong number.", duplicate);
    }
    else{
        printf("%d is not an Armstrong number.", duplicate);
    }

    return 0;
}
