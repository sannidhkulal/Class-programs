#include<stdio.h>
int main(){
    int num;
    while(1){
        printf("Enter a number: ");
        scanf("%d", &num);
        if (num < 0){
            break;
        }
        printf("Square of %d is %d.\n", num, num * num);
    }
    return 0;
}
