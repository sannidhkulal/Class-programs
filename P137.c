#include<stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    int temp = num;
    int reverse = 0;
    while (num != 0){
        int remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }
    if (reverse == temp){
        printf("%d is a palindrome number.", temp);
    }
    else{
        printf("%d is not a palindrome number.", temp);
    }

    return 0;
}
