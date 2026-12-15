#include<stdio.h>
#include<stdlib.h>
int main(){
    float *arr;
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);
    arr = (float*)malloc(size * sizeof(float));
    if (arr == NULL){
        printf("Memory allocation failed");
        return 1;
    }
    for(int i = 0; i < size; i++){
        printf("Enter element %d: ", i+1);
        scanf("%f", &arr[i]);
    }
    printf("\nElements of array is:\n");
    for(int i = 0; i < size; i++){
        printf("%.2f\n", arr[i]);
    }

    return 0;
}
