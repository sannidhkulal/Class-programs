#include<stdio.h>
void increment(int a);

int main(){
    int num;
    printf("Input a number: ");
    scanf("%d", &num);
    increment(num);
    printf("In main function, value is %d.", num);

    return 0;
}
void increment(int a){
    a = a + 1;
    printf("In function, value is %d.\n", a);
}
