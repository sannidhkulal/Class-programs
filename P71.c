#include<stdio.h>

int main(){
    int array[50];
    int n, sum = 0;
    printf("Enter size of your array: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter %d element of an array: ", i+1);
        scanf("%d", &array[i]);
    }
    for(int i = 0; i < n; i++){
        sum += array[i];
    }

    printf("The sum of all elements of your array is %d.\n", sum);
