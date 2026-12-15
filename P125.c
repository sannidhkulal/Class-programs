#include<stdio.h>
int main(){
    float celsius, fahrenheit;
    printf("Enter the temperature (in Fahrenheit): ");
    scanf("%f", &fahrenheit);
    celsius = (fahrenheit - 32) * 5 / 9;
    printf("The %.2fF temperature in celsius is %.2f.", fahrenheit, celsius);

    return 0;
}
