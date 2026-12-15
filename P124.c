#include<stdio.h>
int main(){
    float principal, rate, time;
    printf("Enter the principal amount: ");
    scanf("%f", &principal);
    printf("Enter the interest rate: ");
    scanf("%f", &rate);
    printf("Enter the duration for which money is borrowed or invested (in years): ");
    scanf("%f", &time);
    float compound_interest = principal *(1 + rate / 100)* time;
    printf("The simple interest of amount %.2f at rate of %.2f for %.2f years is %.2f", principal, rate, time, compound_interest);
    return 0;
}
