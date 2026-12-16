#include<stdio.h>
void minmax(int *a, int *b, int *min, int *max);
int main(){
    int var1, var2, greater, smaller;
    printf("Enter two values: ");
    scanf("%d%d", &var1, &var2);
    int *p1, *p2, *g, *s;
    p1 = &var1, p2 = &var2, g = &greater, s = &smaller;
    minmax(p1, p2, s, g);
    printf("The 1st value is %d and 2nd value is %d from which %d is max and %d is min.", var1, var2, greater, smaller);
    return 0;
}
void minmax(int *a, int *b, int *min, int *max){
    if (*a > *b){
        *max = *a;
        *min = *b;
    }
    else{
        *max = *b;
        *min = *a;
    }
}
