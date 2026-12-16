#include<stdio.h>
int main(){
    int number;
    printf("Enter a number to print its table: ");
    scanf("%d", &number);
    for(int i = 1; i < 11; i++){
        printf("%d * %d = %d\n", number, i, number * i);
    }
    return 0;
}
