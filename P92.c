#include<stdio.h>
int main(){
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    if (number == 0){
        printf("Given number is zero. It is neither odd nor even.");
    }
    else {
        (number % 2 == 0) ? printf("%d is even number.", number) : printf("%d is odd number.", number);
    }

    return 0;
}
