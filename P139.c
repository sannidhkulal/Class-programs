#include<stdio.h>
int main(){
    int num;
    do
    {
        printf("Enter a number: ");
        scanf("%d", &num);
        if (num > 0){
            printf("Congrats! You entered a valid positive number.");
            break;
        }
        else{
            printf("Try Again!\n");
        }
    } while (1);


    return 0;
}
