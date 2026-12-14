#include<stdio.h>
int main(){
    long factorial1 = 1;
    long long factorial2 = 1;
    int n = 20;
    for(int i = 1; i <= n; i++){
        factorial1 *= i;
    }
    printf("The factorial of %d using long is %ld.\n", n, factorial1);
    for(int i = 1; i <= n; i++){
        factorial2 *= i;
    }
    printf("The factorial of %d using long long is %lld.\n", n, factorial2);
    printf("Notice: The value using long is incorrect due to overflow, but long long gives the correct result.\n");
    return 0;
}
