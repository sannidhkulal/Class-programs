
#include<stdio.h>
int main()
    int num;
    int sum = 0;
    while(1){
        printf("Enter a number (0 to exit): ");
        scanf("%d", &num);
        if(num < 0){
            continue;
        }
        else{
            sum += num;
        }
        printf("Sum is %d.\n", sum);
    }

    return 0;
}
