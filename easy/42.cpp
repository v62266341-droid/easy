#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50];

    printf("Enter name of file to open for reading: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("The file is not found.\n");
        return 0;
    }

    printf("File opened successfully.\n");
    fclose(fp);
    return 0;
} 
