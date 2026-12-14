#include<stdio.h>

int main()
    int array1[50], array2[50];
    int n, condition = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter %d element of array: ", i+1);
        scanf("%d", &array1[i]);
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(array1[i] >= array1[i+1] || array1[i] <= array1[i+1]){
                continue;
            } 
            else{
                condition = 1;
                break;
            }

        }
    }

    if(condition = 1){
        printf("The array is not sorted.");
    }
    else{
        printf("The array is sorted.");
    }

    return 0;
}
