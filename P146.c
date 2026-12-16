#include<stdio.h>
int main(){
    int num;
    int *p;
    num = 60;
    p = &num;
    printf("The value is %d", *p)
    return 0;
}
