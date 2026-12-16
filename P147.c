#include<stdio.h>
int main(){
    int num = 50;
    int *p;
    p = &num;
    *p = 108;
    printf("The value of variable is %d.", num);
    return 0;
}
