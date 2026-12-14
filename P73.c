#include<stdio.h>
int main()
    int array[50];
    int n, max, min;
    printf("Enter the size of array: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter the %d element of array: ", i+1);
        scanf("%d", &array[i]);
    }

    max = array[0];
    min = array[0];
    for(int i = 0; i < n; i++){
        if(max < array[i]){
            max = array[i];
        }
    }
    for(int i = 0; i < n; i++){
        if(min > array[i]){
            min = array[i];
        }
    printf("The minimum element in array is %d.\nThe maximum element in array is %d.", min, max);

    return 0;
}
