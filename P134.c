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

    printf("%d is reverse of %d.", reverse, temp);

    return 0;
}
