#include<stdio.h>
int main(){
    int number;
    int sum = 0;
    while(1){
        printf("Enter a number: ");
        scanf("%d", &number);
        if (number == 0){
            printf("The sum of all numbers is %d.", sum);
            break;
        }
        else{
            sum += number;
        }
    }
    return 0;
}
