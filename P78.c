#include<stdio.h>
int main(){
    int arr1[50], arr2[50], merge[50];
    int size1, size2, size3;
    printf("Enter the size of 1st array: ");
    scanf("%d", &size1);

    printf("Enter the elements of array:\n");
    for(int i = 0; i < size1; i++){
        printf("Enter %d element of array: ", i+1);
        scanf("%d", &arr1[i]);
    }
    printf("Enter the size of 2nd array: ");
    scanf("%d", &size2);

    printf("Enter the elements of array:\n");
    for(int i = 0; i < size2; i++){
        printf("Enter %d element of array: ", i+1);
        scanf("%d", &arr2[i]);
    }
    int i = 0, j = 0, k = 0;
    while(i < size1 && j < size2){
        if(arr1[i] < arr2[j]){
            merge[k++] = arr1[i++];
        } else {
            merge[k++] = arr2[j++];
        }
    while(i < size1){
        merge[k++] = arr1[i++];
    }
    while(j < size2){
        merge[k++] = arr2[j++];
    }
    printf("Merged array: ");
    for(int m = 0; m < size3; m++){
        printf("%d ", merge[m]);
    }

    return 0;
}
