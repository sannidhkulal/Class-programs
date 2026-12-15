#include<stdio.h>
int main(){
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d%d", &num1, &num2);
    int min = (num1 < num2)? num1 : num2;
    int GCD = 1;
    for(int i = min; i >= 1; i--){
        if (num1 % i == 0 && num2 % i == 0){
            GCD = i;
            break;
        }
    }

    printf("%d is GCD of %d and %d.", GCD, num1, num2);

    return 0;
}
