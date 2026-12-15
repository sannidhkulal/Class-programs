#include<stdio.h>
int main()
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    (num < 0) ? printf("Absolute value of %d is %d.", num, -1 * num) : printf("Absolute value of %d is %d.", num, num);

    return 0;
}
