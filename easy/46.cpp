#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50];
    int nums[50], n, i;

    printf("Enter the name of file for reading: ");
    scanf("%s", filename);

    fp = fopen(filename, "a");

    printf("Enter number of integers to append: ");
    scanf("%d", &n);

    printf("Enter numbers: ");
    for(i=0; i<n; i++)
        scanf("%d", &nums[i]);

    for(i=0; i<n; i++)
        fprintf(fp, "%d ", nums[i]);

    fclose(fp);

    printf("Numbers appended successfully.\n");
    return 0;
} 
