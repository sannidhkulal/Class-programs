#include<stdio.h>
float get_average(int a, int b, int c, int d, int e);
int main(){
    int sub1, sub2, sub3, sub4, sub5;
    printf("Input marks of five subjects (in integer): ");
    scanf("%d%d%d%d%d", &sub1, &sub2, &sub3, &sub4, &sub5);
    float result = get_average(sub1, sub2, sub3, sub4, sub5);
    printf("The average of marks of five subjects is %f.", result);

    return 0;
}
float get_average(int a, int b, int c, int d, int e){
    int total = a + b + c + d + e;
    float average = total / 5.0;
    return average;
}
