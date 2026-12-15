#include<stdio.h>
#include<string.h>
int main(){
    char sourceFilename[100];
    printf("Enter file name from which you want to copy content: ");
    scanf("%99s", sourceFilename);

    char destinationFilename[100];
    printf("Enter file name to which you wapnt to enter content: ");
    scanf("%99s", destinationFilename);
    FILE *sourceFile = fopen(sourceFilename, "r");
    FILE *destinationFile = fopen(destinationFilename, "w");

    if(sourceFile == NULL || destinationFile == NULL){
        printf("File could not be opened.\n");
        return 1;
    }
    int ch;
    while((ch = fgetc(sourceFile)) != EOF){
        fputc(ch, destinationFile);
    }
    fclose(sourceFile);
    fclose(destinationFile);

    return 0;
}
