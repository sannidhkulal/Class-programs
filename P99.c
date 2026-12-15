#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    char *array;
    int size;
    printf("Enter the number of characters in your sentence: ");
    scanf("%d", &size);
    getchar();
    array = (char*)calloc(size, sizeof(char));
    if (array == NULL){
        printf("Memory allocation failed.\n");
        return 1;
    }
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("Enter sentence: ");
    fgets(array, size+1, stdin);
    printf("You entered: ");
    puts(array);
    free(array);

    return 0;
}
