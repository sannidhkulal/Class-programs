#include<stdio.h>

int main(){
    long long distance;
    printf("Enter distance (in km): ");
    scanf("%lld", &distance);
    double miles = distance / 1.609344;
    printf("%lld km is equal to %.2f miles.", distance, miles);
    return 0;
