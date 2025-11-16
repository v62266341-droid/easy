#include <stdio.h>

int main() {
    FILE *fp;
    char text[500];

    fp = fopen("output.txt", "w");

    printf("Enter text to input: ");
    scanf(" %[^\n]s", text);

    fprintf(fp, "%s", text);

    printf("Information written on screen:\n%s\n", text);

    fclose(fp);
    return 0;
} 
