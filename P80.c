#include<stdio.h>
int main(){
    int arr[50][50];
    int sum = 0, size;
    float avg;
    printf("Enter the size of 2-D array: ");
    scanf("%d", &size);

    printf("Enter the elements of %d*%d matrix:\n", size, size);
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            printf("Enter [%d][%d] element of matrix: ", i+1, j+1);
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            sum += arr[i][j];
        }
    }
    printf("The sum of all elements is %d.\n", sum);
    avg = (float)sum / (size * size);
    printf("The average of 2-D array is %.2f.", avg);

    return 0;
}
