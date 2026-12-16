#include<stdio.h>
int main(){
    int num;
    printf("Enter a number to check if it's prime or not: ");
    scanf("%d", &num);
    int flag = 0;
    for(int i = 2; i < num; i++){
        if(num % i == 0){
            flag = 1;
            break;
        }
        else {
            i++;
            continue;
        }
    }
    if(flag == 1){
        printf("%d is not a prime number.", num);
    }
    else{
        printf("%d is a prime number.", num);
    }

    return 0;
}
