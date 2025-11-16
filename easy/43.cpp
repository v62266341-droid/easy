#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50];
    char text[200];

    printf("Enter name of file to open: ");
    scanf("%s", filename);

    fp = fopen(filename, "w");
    if (!fp) {
        printf("File cannot be opened\n");
        return 0;
    }

    printf("Enter the text: ");
    scanf(" %[^\n]s", text);

    fprintf(fp, "%s", text);

    printf("The file is successfully opened.\n");

    fclose(fp);
    return 0;
} 
