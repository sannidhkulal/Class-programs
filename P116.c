#include<stdio.h>
void fibonacci(int n, int a, int b, int count);

int main(){
    int terms;
    printf("Input number of terms: ");
    scanf("%d", &terms);

    int term1 = 0, term2 = 1;
    printf("Fibonacci Series:\n%d\t%d", term1, term2);
    fibonacci(terms, term1, term2, 2);

    return 0;
}
void fibonacci(int n, int a, int b, int count){
    if(count >= n)
        return;
    int next = a + b;
    printf("\t%d", next);
    fibonacci(n, b, next, count + 1);
}
