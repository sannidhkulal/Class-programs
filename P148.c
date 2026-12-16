#include<stdio.h>
int main(){
    char var;
    char *p;
    p = &var; 
    printf("Enter a character: ");
    scanf(" %c", p); 
    printf("You entered %c", *p);

    return 0;
