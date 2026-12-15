
#include<stdio.h>
#include<string.h>
int main(){
    char filename[100];
    printf("Enter file name: ");
    scanf("%99s", filename);
    getchar();
    FILE *file = fopen(filename, "a");
    if (file == NULL){
        printf("File could not be opened.\n");
        return 1;
    }
    char data[100];
    while(1){
        printf("Enter content(Enter 'quit' to exit): ");
        if (fgets(data, sizeof(data), stdin) == NULL) {
            break; 
        }
        data[strcspn(data, "\n")] = 0;

        if (strcmp(data, "quit") == 0) {
            break;
        }

        fprintf(file, "%s\n", data);
    }
    fclose(file);

    return 0;
}
