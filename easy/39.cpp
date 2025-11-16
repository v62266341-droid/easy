#include <stdio.h>

int main() {
    FILE *src, *dest;
    char srcfile[50], destfile[50];
    char ch;
    int count = 0;

    printf("Enter source file: ");
    scanf("%s", srcfile);
    printf("Enter destination file: ");
    scanf("%s", destfile);

    src = fopen(srcfile, "r");
    if (src == NULL) {
        printf("Source file not found!\n");
        return 0;
    }

    dest = fopen(destfile, "w");

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
        count++;
    }

    printf("%d bytes copied from '%s' to '%s'\n", count, srcfile, destfile);
    printf("2 files closed\n");

    fclose(src);
    fclose(dest);

    return 0;
} 
