#include<stdio.h>
#include<string.h>
int main(){
    char text[50];
    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);
    puts(text);
    return 0;
}
