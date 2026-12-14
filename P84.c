#include<stdio.h>
int main(){
    unsigned int var1 = 4294967295U;
    int var2 = -4294967295;
    var1 += 1;
    var2 += 1;
    printf("The value of unsigned int is %u.\nThe value of int is %d.", var1, var2);

    return 0;
}
