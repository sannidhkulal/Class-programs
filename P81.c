#include<stdio.h>
int main(){
    int arr[2][2];
    int sum = 0;
    printf("Enter the elements of 2*2 matrix:\n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("Enter [%d][%d] element of matrix: ", i+1, j+1);
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i = 0; i < 2; i++){
        sum += arr[i][i];
    }
    printf("The sum of two diagonal elements is %d.", sum);

    return 0;
}
