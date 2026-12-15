#include<stdio.h>
void print_date();
int main(){
    print_date();

    return 0;
void print_date(){
    int date;
    printf("Input current date: ");
    scanf("%d", &date);
    printf("Current date is %d.", date);
}
