#include<stdio.h>
int main()
    int arr[50], reverse[5
    int size, flag = 0;
    printf("Enter the size of array: ");
    scanf("%d", &size);

    for(int i = 0; i < size; i++){
        printf("Enter the %d element of array: ", i+1);
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < size; i++){
        reverse[i] = arr[size - 1 - i];
    }
    for(int i = 0; i < size; i++){
        if(arr[i] != reverse[i]){
            flag = 1;
        }
    }

    if (flag == 0){
        printf("Array is Palindrome.");
    }
    else{
        printf("Array is not Palindrome.");
    }

    return 0;
}
