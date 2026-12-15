#include<stdio.h>
int main(){
    int isPrime;
    printf("Enter a number: ");
    scanf("%d", &isPrime);
    int flag = 0;
    if (isPrime < 2) {
        printf("%d is not a Prime number.", isPrime);
        return 0;
    }
    int i = 2;
    while (i < isPrime){
        if (isPrime % i == 0){
            flag = 1;
            break;
        }
        i++;
    }

    if (flag == 1){
        printf("%d is not a Prime number.", isPrime);
    }
    else{
        printf("%d is a Prime number.", isPrime);
    }

    return 0;
}
