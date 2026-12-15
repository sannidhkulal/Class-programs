#include<stdio.h>
int main(){
    int num1, num2, num3;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    if ((num1 > num2) && (num1 > num3)){
        printf("%d is the greatest number.", num1);
    }
    else if ((num2 > num1) && (num2 > num3)){
        printf("%d is the greatest number.", num2);
    }
    else if ((num3 > num2) && (num3 > num1)){
        printf("%d is the greatest number.", num3);
    }
    else {
        printf("Either all given numbers are same or any two numbers are same.");
    }

    return 0;
}
