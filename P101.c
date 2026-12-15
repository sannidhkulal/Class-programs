#include<stdio.h>
#include<stdlib.h>
int main(){
    int *array;
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);
    array = (int *)calloc(size, sizeof(int));
    if (array == NULL){
        printf("Not Enough Memory.");
        return 1;
    }

    printf("Enter %d random elements of array: ", size);

    for(int i = 0; i < size; i++){
        scanf("%d", &array[i]);
    }
    printf("Initial array: ");
    for(int i = 0; i < size; i++){
        printf("%d ", array[i]);
    }
    array = (int *)realloc(array, (size/2) * sizeof(int));
    printf("\nUpdated array: ");
    for(int i = 0; i < sizeof(array)/4; i++){
        printf("%d ", array[i]);
    }
    free(array);

    return 0;
}
