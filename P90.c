#include<stdio.h>
int main(){
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age < 0){
        printf("Please don't write age in negative. Try Again!");
    } else{
        if (age < 13){
            printf("You are a child.");
        }
        else if (age >= 13 && age < 20){
            printf("You are a teen.");
        }
        else if (age >= 20 && age < 60){
            printf("You are an adult.");
        }
        else{
            printf("You are a senior.");
        }
    }

    return 0;
}
