#include<stdio.h>
int palindrome(int a, int r);
int main(){
    int num, reverse = 0;
    printf("Input a number: ");
    scanf("%d", &num);
    int temp = num; 
    reverse = palindrome(num, 0);

    if (reverse == temp){
        printf("%d is Palindrome.", temp);
    }
    else {
        printf("%d is not Palindrome.", temp);
    }
    return 0;
}
int palindrome(int a, int r){
    if(a == 0){
        return r;
    }
    int remainder = a % 10;
    r = r * 10 + remainder;
    return palindrome(a / 10, r);
}
