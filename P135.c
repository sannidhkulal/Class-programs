#include<stdio.h>
int main()
    int t1 = 0, t2 = 1;
    int nextTerm = t1 + t2;
    int n;
    printf("Enter no. of terms to print Fibonacci: ");
    scanf("%d", &n);
    printf("Fibonacci Series: %d\t%d", t1, t2);
    int i = 3;
    while (i <= n){
        printf("\t%d", nextTerm);
        t1 = t2;
        t2 = nextTerm;
        nextTerm = t1 + t2;
        i++;
    }
    return 0;
}
