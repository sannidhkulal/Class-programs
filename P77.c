#include<stdio.h>
void copyCharArray(char *dest, char *src) {
    while(*src) {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0'; // Null-terminate the destination array
}

int main(){
    char arr1[50], arr2[50];
    printf("Enter a string: ");
    scanf("%s", arr1);
    copyCharArray(arr2, arr1);
    printf("Copied string: %s\n", arr2);

    return 0;
}
