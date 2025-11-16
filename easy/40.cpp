#include <stdio.h>

int main() {
    FILE *f1, *f2, *f3;
    char file1[50], file2[50], file3[50];
    char ch;

    printf("Enter first file name: ");
    scanf("%s", file1);

    printf("Enter second file name: ");
    scanf("%s", file2);

    printf("Enter destination file name: ");
    scanf("%s", file3);

    f1 = fopen(file1, "r");
    f2 = fopen(file2, "r");
    f3 = fopen(file3, "w");

    if (!f1 || !f2) {
        printf("One of the input files not found.\n");
        return 0;
    }

    while ((ch = fgetc(f1)) != EOF) fputc(ch, f3);
    while ((ch = fgetc(f2)) != EOF) fputc(ch, f3);

    printf("File Merging Successful\n");

    fclose(f1);
    fclose(f2);
    fclose(f3);

    return 0;
} 
