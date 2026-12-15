#include<stdio.h>
#include<string.h>
int main();
    char filename[100];
    printf("Enter the filename: ");
    scanf("%99s", filename);
    FILE *file = fopen(filename, "w");
    if (file == NULL){
        printf("File could not be opend.\n");
        return 1;
    }
    char data[100];
    while(1){
        printf("Enter content (type 'exit' to quit): ");
        if (fgets(data, sizeof(data), stdin) == NULL) {
            break; // EOF encountered
        }
        data[strcspn(data, "\n")] = 0;

        if (strcmp(data, "exit") == 0) {
            break;
        }

        fprintf(file, "%s\n", data);
    }
    fclose(file);

    return 0;
}
