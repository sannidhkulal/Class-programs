#include<stdio.h>
int main(){
    float score;
    printf("Enter your score: ");
    scanf("%f", &score);
    (score > 80) ? printf("High") : ((score <= 80) && (score >= 50)) ? printf("Moderate") : printf("Low"); 
    return 0;
}
