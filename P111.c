
#include<stdio.h>
int square(int a);
int main(){
    int num;
    printf("Input a number: ");
    scanf("%d", &num);
    int result = square(num);
    printf("Square of %d is %d.", num, result);

    return 0;
}
int square(int a){
    int sq = a * a;
    return sq;
}
