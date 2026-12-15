#include <stdio.h>

int main() {
    char filename[100];
    printf("Enter file name: ");
    scanf("%s", filename);
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("File could not be opened.\n");
        return 1;
    }
    int number, sum = 0;
    while (fscanf(file, "%d", &number) == 1) {
        sum += number;
    }
    printf("The sum of numbers is %d.", sum);
    fclose(file);
    return 0;
}
