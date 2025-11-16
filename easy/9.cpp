#include <stdio.h>

int main() {
    int rows;

    printf("Number of Rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) {

        for (int s = 1; s <= rows - i; s++) {
            printf("  ");
        }
        
        for (int j = i; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
