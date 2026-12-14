#include<stdio.h>

int main()
    int array[50];
    int n, no_of_times = 0, find;
    printf("Enter the size of your array: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter the %d element of array: ", i+1);
        scanf("%d", &array[i]);
    }

    printf("Enter a number you want to find in array: ");
    scanf("%d", &find);
    for(int i = 0; i < n; i++){
        if(find == array[i]){
            no_of_times += 1;
        }
    printf("The number of occurence of %d is %d.", find,no_of_times);
