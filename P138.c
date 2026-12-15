#include<stdio.h>
int main(){
    int n;
    printf("Enter a number of lines: ");
    scanf("%d", &n);
    printf("Right Half Pyramid\n");
    for(int i = 1; i <=n; i++){
        for(int j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
    printf("\n\nReverse Right Half Pyramid\n");
    for(int i = n; i >= 1; i--){
        for(int j = i; j >= 1; j--){
            printf("*");
        }
        printf("\n");
    }
    printf("\n\nLeft Half Pyramid\n");
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n - i; j++){
          printf(" ");  
        }
        for(int k = 1; k <= i; k++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
