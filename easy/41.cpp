#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {

    if (argc != 3) {
        printf("Usage: %s <filename> <n>\n", argv[0]);
        return 1;
    }

    char *filename = argv[1];
    int n = atoi(argv[2]);

    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    rewind(fp);

    char *content = (char *)malloc(size + 1);
    fread(content, 1, size, fp);
    content[size] = '\0';
    fclose(fp);

   
    if (n > size) n = size;

    for (int i = 0, j = n - 1; i < j; i++, j--) {
        char temp = content[i];
        content[i] = content[j];
        content[j] = temp;
    }

    printf("%s\n", filename);
    printf("%s\n", content);

    free(content);
    return 0;
}
